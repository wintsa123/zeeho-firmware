// 功能：实现 __gnu_satfractdiudq：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_satfractdiudq
// 地址：0x420d73f8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractdiudq(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)((int)(uint)(param_1 == 0) <= param_2);
  return CONCAT44(-(uint)(uVar1 != 0),-uVar1);
}
