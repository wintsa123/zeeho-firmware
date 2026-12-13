// 功能：通过过程链接表转发对 MCUCOMModule::combinByteToUint 的调用。
// 名称：combinByteToUint
// 地址：0x2d734
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
MCUCOMModule::combinByteToUint
          (MCUCOMModule *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  combinByteToUint(this,param_1,param_2,param_3,param_4);
  return;
}
