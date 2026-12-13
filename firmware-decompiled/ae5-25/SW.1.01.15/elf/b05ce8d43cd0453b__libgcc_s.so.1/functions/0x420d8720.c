// 功能：功能未能确认。
// 名称：__gnu_satfractunsdiudq
// 地址：0x420d8720
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractunsdiudq(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)(param_1 != 0 || param_2 != 0);
  return CONCAT44(-(uint)(uVar1 != 0),-uVar1);
}
