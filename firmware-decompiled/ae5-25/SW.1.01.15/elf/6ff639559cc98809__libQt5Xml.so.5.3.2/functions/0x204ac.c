// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_000204ac
// 地址：0x204ac
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000204ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;

  piVar1 = (int *)FUN_00022264(*(int *)(param_1 + 0x38) + 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_0001c59c(param_1);
    pvVar3 = operator_new(0x3c);
    FUN_0001c924(pvVar3,uVar2,param_1,param_2);
    FUN_0001e334(pvVar3,param_3);
    thunk_FUN_00021d8c((int)pvVar3 + 4);
    FUN_00020426(*(undefined4 *)(param_1 + 0x38),pvVar3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000204fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,param_3);
  return;
}
