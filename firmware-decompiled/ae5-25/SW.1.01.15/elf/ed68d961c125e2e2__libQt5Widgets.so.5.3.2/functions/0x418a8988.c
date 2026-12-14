// 功能：实现 styleHint：处理相关业务逻辑；调用 QProxyStyle::styleHint、FUN_418a8644、FUN_4186e0fe，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar1 + 0x78 处的函数指针间接调用。
// 名称：styleHint
// 地址：0x418a8988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::styleHint(QStyle::StyleHint, QStyleOption const*, QWidget const*, QStyleHintReturn*)
   const */

void QProxyStyle::styleHint(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a89ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x78))(piVar1,param_2,param_3,param_4);
  return;
}
