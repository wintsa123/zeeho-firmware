// 功能：功能未能确认；可见调用方 mxmlSaveString。
// 名称：FUN_000127e8
// 地址：0x127e8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000127e8(undefined1 param_1,int *param_2)

{
  if ((undefined1 *)*param_2 < (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = param_1;
  }
  *param_2 = *param_2 + 1;
  return 0;
}
