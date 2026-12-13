// 功能：功能未能确认；函数体调用了 FUN_00023358。
// 名称：str_2char2num
// 地址：0x24c18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char str_2char2num(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;

  cVar1 = FUN_00023358();
  cVar2 = FUN_00023358(param_2);
  return cVar2 + cVar1 * '\n';
}
