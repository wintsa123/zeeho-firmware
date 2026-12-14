// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085ea8、FUN_0008603c，操作全局量 DAT_000d9dc0、DAT_000d9dbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084eb8
// 地址：0x84eb8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00084eb8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = DAT_000d9dc0;
  iVar2 = DAT_000d9dbc;
  iVar3 = 0;
  while( true ) {
    if (iVar1 == iVar3) {
      if ((param_2 != 0) &&
         (iVar2 = FUN_00085ea8(iVar2,(iVar1 + 1) * 4,iVar2,iVar3,param_4), iVar2 != 0)) {
        DAT_000d9dbc = iVar2;
        *(int *)(iVar2 + DAT_000d9dc0 * 4) = param_2;
        DAT_000d9dc0 = DAT_000d9dc0 + 1;
      }
      return;
    }
    iVar4 = *(int *)(iVar2 + iVar3 * 4);
    if (iVar4 == param_1) break;
    if ((iVar4 == 0) && (param_2 != 0)) {
      *(int *)(iVar2 + iVar3 * 4) = param_2;
      param_2 = 0;
    }
    iVar3 = iVar3 + 1;
  }
  *(int *)(iVar2 + iVar3 * 4) = param_2;
  FUN_0008603c();
  return;
}
