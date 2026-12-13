// 功能：QDoubleValidator：设置 Top。
// 名称：setTop
// 地址：0x41bb1b9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41bb1ba8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QDoubleValidator::setTop(double) */

void QDoubleValidator::setTop(double param_1)

{
  int *in_r0;

                    /* WARNING: Could not recover jumptable at 0x41bb1ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_r0 + 0x38))
            ((int)*(undefined8 *)(in_r0 + 2),(int)((ulonglong)*(undefined8 *)(in_r0 + 2) >> 0x20),
             SUB84(param_1,0));
  return;
}
