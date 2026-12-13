// 功能：功能未能确认；函数体调用了 FUN_415bc7b0。
// 名称：toUnicode
// 地址：0x415bbc18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDecoder::toUnicode(char const*, int) */

char * QTextDecoder::toUnicode(char *param_1,int param_2)

{
  undefined4 in_r2;
  undefined4 in_r3;

  FUN_415bc7b0(param_1,*(undefined4 *)param_2,in_r2,in_r3,param_2 + 4,param_2);
  return param_1;
}
