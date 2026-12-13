// 功能：功能未能确认。
// 名称：__aeabi_lasr
// 地址：0x420d00a8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __aeabi_lasr(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  param_1 = param_1 >> (param_3 & 0xff);
  uVar1 = param_3 - 0x20;
  if (-1 < (int)uVar1) {
    param_1 = param_1 | param_2 >> (uVar1 & 0xff);
  }
  return CONCAT44(param_2 >> (param_3 & 0xff),param_1 | param_2 << (-uVar1 & 0xff));
}
