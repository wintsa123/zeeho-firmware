// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// 名称：metacall
// 地址：0x4159cec2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::metacall(QObject*, QMetaObject::Call, int, void**) */

void QMetaObject::metacall(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = *(int **)(param_1[1] + 0x18);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x4159cef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1,param_2,param_3,param_4,param_2);
  return;
}
