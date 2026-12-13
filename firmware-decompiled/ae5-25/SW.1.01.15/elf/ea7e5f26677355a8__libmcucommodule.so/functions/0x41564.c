// 功能：按低字节在前的顺序将四个输入字节合成 32 位无符号值。
// 名称：combinByteToUint
// 地址：0x41564
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::combinByteToUint(unsigned char, unsigned char, unsigned char, unsigned char) */

undefined4 __thiscall
MCUCOMModule::combinByteToUint
          (MCUCOMModule *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  return CONCAT13(param_4,CONCAT12(param_3,CONCAT11(param_2,param_1)));
}
