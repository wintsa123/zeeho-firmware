// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000177cc、FUN_00012810、FUN_000127a0、FUN_0001283c、thunk_FUN_0001283c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018fd0
// 地址：0x18fd0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00018fd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;

  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x128) = 7;
    local_14 = param_1;
    FUN_000177cc();
    iVar2 = local_14;
    do {
      iVar3 = iVar4 + 0x239e;
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      if (*(int *)(iVar2 + iVar3 * 4 + 4) != 0) {
        FUN_00012810(iVar1 + 0x8e7c + iVar2);
        iVar2 = local_14;
      }
    } while (iVar4 != 8);
    if (*(int *)(iVar2 + 0xe0c) != 0) {
      FUN_000127a0(iVar2 + 0xe0c);
      iVar2 = local_14;
    }
    if (*(int *)(iVar2 + 0x530) != 0) {
      FUN_0001283c(iVar2 + 0x530);
      iVar2 = local_14;
    }
    if (*(int *)(iVar2 + 0x534) != 0) {
      thunk_FUN_0001283c(iVar2 + 0x534);
      iVar2 = local_14;
    }
    FUN_0009ee38(iVar2 + 0x778);
    FUN_00012704(&local_14);
  }
  return;
}
