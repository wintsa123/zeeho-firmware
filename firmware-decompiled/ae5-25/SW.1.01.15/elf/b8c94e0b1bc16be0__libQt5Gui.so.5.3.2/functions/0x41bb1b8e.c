// 功能：QDoubleValidator：设置 Bottom。
// 名称：setBottom
// 地址：0x41bb1b8e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41bb1b98 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QDoubleValidator::setBottom(double) */

void QDoubleValidator::setBottom(double param_1)

{
  int *in_r0;

                    /* WARNING: Could not recover jumptable at 0x41bb1b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_r0 + 0x38))
            (SUB84(param_1,0),(int)((ulonglong)param_1 >> 0x20),(int)*(undefined8 *)(in_r0 + 4));
  return;
}
