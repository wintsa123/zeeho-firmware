// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：__gnu_satfractudausq
// 地址：0x420d6708
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractudausq(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    param_1 = 0xffffffff;
  }
  return param_1;
}
