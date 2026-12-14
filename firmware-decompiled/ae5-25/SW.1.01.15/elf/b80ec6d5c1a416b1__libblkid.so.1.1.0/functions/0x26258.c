// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019838、FUN_0001a634、FUN_0001a574、calloc、FUN_0002a0f0，使用字符串 "LABEL_RAW"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026258
// 地址：0x26258
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00026258(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t __size;

  iVar1 = FUN_00019838();
  uVar4 = *(uint *)(iVar1 + 8);
  iVar5 = 0;
  if ((uVar4 & 4) != 0) {
    iVar5 = FUN_0001a634(param_1,"LABEL_RAW",param_2,param_3);
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar4 = *(uint *)(iVar1 + 8);
  }
  if (-1 < (int)(uVar4 << 0x1e)) {
    return 0;
  }
  iVar1 = FUN_0001a574(param_1,"LABEL");
  if (iVar1 == 0) {
    return -0xc;
  }
  __size = param_3 * 3 + 1;
  *(size_t *)(iVar1 + 8) = __size;
  pvVar2 = calloc(1,__size);
  *(void **)(iVar1 + 4) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    iVar5 = -0xc;
  }
  else if (iVar5 == 0) {
    FUN_0002a0f0(param_4,pvVar2,__size,param_2,param_3);
    iVar3 = FUN_0001ada4(*(undefined4 *)(iVar1 + 4));
    *(uint *)(iVar1 + 8) = iVar3 + 1U;
    if (1 < iVar3 + 1U) {
      return 0;
    }
  }
  FUN_000194f8(iVar1);
  return iVar5;
}
