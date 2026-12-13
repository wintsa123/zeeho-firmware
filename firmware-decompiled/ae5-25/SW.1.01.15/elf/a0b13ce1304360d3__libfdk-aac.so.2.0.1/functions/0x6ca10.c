// 功能：功能未能确认；可见返回表达式 param_1 + 0x30。
// 名称：FUN_0006ca10
// 地址：0x6ca10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006ca10(int param_1,uint param_2)

{
  if ((param_2 < 2) && (param_1 != 0)) {
    return param_1 + 0x30;
  }
  return 0;
}
