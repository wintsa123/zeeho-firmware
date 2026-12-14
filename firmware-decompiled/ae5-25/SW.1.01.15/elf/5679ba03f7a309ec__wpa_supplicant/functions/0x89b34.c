// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_000eb6c6、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00089b34
// 地址：0x89b34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00089b34(int param_1,undefined4 *param_2,uint param_3,void *param_4,size_t param_5)

{
  undefined2 uVar1;
  undefined4 *__ptr;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;

  iVar3 = *(int *)(param_1 + 0x598);
  if (iVar3 != 0) {
    puVar4 = param_2;
    uVar5 = param_3;
    __ptr = malloc(param_5 + 0xe);
    if (__ptr != (undefined4 *)0x0) {
      uVar1 = *(undefined2 *)(param_2 + 1);
      *__ptr = *param_2;
      *(undefined2 *)(__ptr + 1) = uVar1;
      *(undefined4 *)((int)__ptr + 6) = *(undefined4 *)(param_1 + 0x11);
      *(undefined2 *)((int)__ptr + 10) = *(undefined2 *)(param_1 + 0x15);
      *(ushort *)(__ptr + 3) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
      memcpy((void *)((int)__ptr + 0xe),param_4,param_5);
      uVar2 = FUN_000eb6c6(iVar3,param_2,param_3,__ptr,param_5 + 0xe,puVar4,uVar5);
      free(__ptr);
      return uVar2;
    }
  }
  return 0xffffffff;
}
