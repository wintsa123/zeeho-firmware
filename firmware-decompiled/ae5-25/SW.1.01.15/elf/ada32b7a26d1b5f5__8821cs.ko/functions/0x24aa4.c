// 功能：功能未能确认；函数体调用了 FUN_000231cc。
// 名称：str_2char2num
// 地址：0x24aa4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char str_2char2num(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;

  cVar1 = FUN_000231cc();
  cVar2 = FUN_000231cc(param_2);
  return cVar2 + cVar1 * '\n';
}
