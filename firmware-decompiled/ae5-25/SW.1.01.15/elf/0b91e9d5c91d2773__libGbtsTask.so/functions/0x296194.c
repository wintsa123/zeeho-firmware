// 功能：功能未能确认。
// 名称：CsrHciCheckHandlers
// 地址：0x296194
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

ushort CsrHciCheckHandlers(ushort *param_1,uint param_2)

{
  while( true ) {
    if (param_1 == (ushort *)0x0) {
      return 0xffff;
    }
    if (*param_1 == param_2) break;
    param_1 = *(ushort **)(param_1 + 4);
  }
  return param_1[1];
}
