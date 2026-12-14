// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e514，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0028e548
// 地址：0x28e548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028e548(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (**(char **)(param_1 + 0xc) == 'T') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    iVar1 = FUN_0028e514();
    if (-1 < iVar1) {
      iVar4 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      if (iVar4 < *(int *)(param_1 + 0x18)) {
        iVar3 = *(int *)(param_1 + 0x10);
        iVar2 = iVar3 + iVar4 * 0x10;
        *(undefined4 *)(iVar2 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        *(undefined4 *)(iVar3 + iVar4 * 0x10) = 5;
        *(int *)(iVar2 + 8) = iVar1;
        return iVar2;
      }
    }
  }
  return 0;
}
