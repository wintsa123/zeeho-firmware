// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cfe0、FUN_0001d63c、FUN_0002b960、FUN_00026e98、memcpy，操作全局量 LAB_0002b9cc、LAB_0002ba12，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b980
// 地址：0x2b980
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b980(int param_1,int param_2,uint param_3)

{
  int iVar1;
  void *__src;
  int extraout_r1;
  uint uVar2;
  ushort uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x18);
  if (param_2 <= iVar4) goto LAB_0002b9cc;
  if (iVar4 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 & 1;
  }
  if (param_2 < 0x20) {
    param_2 = 0x20;
  }
  if (uVar2 == 0) {
    iVar1 = param_2;
    if (0 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x14);
LAB_0002ba12:
      FUN_0001cfe0(*(undefined4 *)(param_1 + 0x20),iVar4);
      iVar1 = extraout_r1;
    }
    uVar2 = FUN_0001d63c(*(undefined4 *)(param_1 + 0x20),iVar1,param_2,param_2 >> 0x1f);
    *(uint *)(param_1 + 0x14) = uVar2;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x10) != iVar4) goto LAB_0002ba12;
    uVar2 = FUN_0002b960(*(undefined4 *)(param_1 + 0x20),*(int *)(param_1 + 0x10),param_2,
                         param_2 >> 0x1f);
    param_3 = 0;
    *(uint *)(param_1 + 0x10) = uVar2;
    *(uint *)(param_1 + 0x14) = uVar2;
  }
  if (uVar2 == 0) {
    if ((*(ushort *)(param_1 + 8) & 0x2460) == 0) {
      *(undefined2 *)(param_1 + 8) = 1;
    }
    else {
      FUN_00026e98(param_1);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 7;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  if (((iVar4 == 0) || (uVar2 < *(uint *)(iVar4 + 0x120))) || (*(uint *)(iVar4 + 0x124) <= uVar2)) {
    uVar2 = (*DAT_0009932c)();
  }
  else {
    uVar2 = (uint)*(ushort *)(iVar4 + 0x104);
  }
  *(uint *)(param_1 + 0x18) = uVar2;
LAB_0002b9cc:
  if (((param_3 != 0) && (__src = *(void **)(param_1 + 0x10), __src != (void *)0x0)) &&
     (__src != *(void **)(param_1 + 0x14))) {
    memcpy(*(void **)(param_1 + 0x14),__src,*(size_t *)(param_1 + 0xc));
  }
  uVar3 = *(ushort *)(param_1 + 8);
  if ((int)((uint)uVar3 << 0x15) < 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x10));
    uVar3 = *(ushort *)(param_1 + 8);
  }
  *(ushort *)(param_1 + 8) = uVar3 & 0xe3ff;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  return 0;
}
