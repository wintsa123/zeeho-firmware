// 功能：Document::WithInteger(char const*, int)：对整数值做范围处理并转换为 double，再走 WithDouble 路径写入指定键。
// 名称：WithInteger
// 地址：0x346686
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithInteger(char const*, int) */

undefined4 __thiscall Aws::Utils::Document::WithInteger(Document *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;

  dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = WithDouble(this,param_1,dVar2);
  return uVar1;
}
