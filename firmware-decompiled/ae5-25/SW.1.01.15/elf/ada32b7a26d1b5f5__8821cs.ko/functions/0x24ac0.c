// 功能：功能未能确认；函数体调用了 FUN_000231cc。
// 名称：key_2char2num
// 地址：0x24ac0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte key_2char2num(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;

  cVar1 = FUN_000231cc();
  bVar2 = FUN_000231cc(param_2);
  return bVar2 | cVar1 << 4;
}
