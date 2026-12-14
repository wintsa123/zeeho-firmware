// 功能：实现 key_2char2num：处理相关业务逻辑；调用 FUN_00023358，返回处理结果。
// 名称：key_2char2num
// 地址：0x24c34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte key_2char2num(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;

  cVar1 = FUN_00023358();
  bVar2 = FUN_00023358(param_2);
  return bVar2 | cVar1 << 4;
}
