// 功能：AudioControlPrivate：读取 GainVal。
// 名称：getGainVal
// 地址：0x40b4e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getGainVal(int, int, int, int) */

uint __thiscall
AudioControlPrivate::getGainVal
          (AudioControlPrivate *this,int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;

  if (param_1 < 1) {
    param_3 = 100;
  }
  if (param_2 < 0) {
    uVar1 = param_3 - (100 - param_4);
    param_3 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  return param_3;
}
