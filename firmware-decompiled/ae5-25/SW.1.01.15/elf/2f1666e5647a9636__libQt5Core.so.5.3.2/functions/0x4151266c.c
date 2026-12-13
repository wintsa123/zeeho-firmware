// 功能：功能未能确认；可见对 toIntegral_helper 的调用。
// 名称：toIntegral_helper<unsigned_long>
// 地址：0x4151266c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* unsigned long QString::toIntegral_helper<unsigned long>(QChar const*, int, bool*, int) */

ulong QString::toIntegral_helper<unsigned_long>
                (QChar *param_1,int param_2,bool *param_3,int param_4)

{
  ulong uVar1;
  undefined8 uVar2;

  uVar2 = toIntegral_helper(param_1,param_2,param_3,param_4);
  uVar1 = (ulong)uVar2;
  if ((int)((ulonglong)uVar2 >> 0x20) != 0) {
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
    uVar1 = 0;
  }
  return uVar1;
}
