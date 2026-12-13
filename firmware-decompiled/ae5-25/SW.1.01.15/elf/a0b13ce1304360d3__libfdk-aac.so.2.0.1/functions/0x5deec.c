// 功能：功能未能确认。
// 名称：FUN_0005deec
// 地址：0x5deec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005deec(int param_1,int param_2)

{
  if ((param_2 == 0) && (param_1 - 1U < 0xe)) {
    return *(undefined4 *)(&DAT_000bb818 + (param_1 - 1U) * 4);
  }
  return 0;
}
