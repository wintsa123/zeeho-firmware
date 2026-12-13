// 功能：功能未能确认；可见对 toIntegral_helper 的调用。
// 名称：toIntegral_helper<unsigned_int>
// 地址：0x4151268c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* unsigned int QString::toIntegral_helper<unsigned int>(QChar const*, int, bool*, int) */

uint QString::toIntegral_helper<unsigned_int>(QChar *param_1,int param_2,bool *param_3,int param_4)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = toIntegral_helper(param_1,param_2,param_3,param_4);
  uVar1 = (uint)uVar2;
  if ((int)((ulonglong)uVar2 >> 0x20) != 0) {
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
    uVar1 = 0;
  }
  return uVar1;
}
