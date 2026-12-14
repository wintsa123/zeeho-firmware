// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b248、FUN_00097a30，操作全局量 LAB_000966da，根据条件分支处理，包含循环遍历。
// 名称：FUN_000966ce
// 地址：0x966ce
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000966ce(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 != 0) {
    iVar2 = FUN_0008b934(param_3);
    iVar2 = (param_2 + 1) - iVar2;
    while ((0 < iVar2 && (iVar3 = FUN_0008b248(param_1,*param_3,iVar2), iVar3 != 0))) {
      iVar1 = FUN_00097a30(iVar3,param_3);
      if (iVar1 != 0) goto LAB_000966da;
      iVar2 = iVar2 - ((iVar3 + 1) - param_1);
      param_1 = iVar3 + 1;
    }
  }
  iVar1 = 0;
LAB_000966da:
                    /* WARNING: Could not recover jumptable at 0x000966da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1);
  return;
}
