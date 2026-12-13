// 功能：功能未能确认；可见调用方 set_stakey_hdl。
// 名称：FUN_0002b87c
// 地址：0x2b87c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool FUN_0002b87c(int param_1,uint param_2)

{
  bool bVar1;

  if (*(char *)(param_1 + 0x2f65) == '\x01') {
    bVar1 = true;
    if ((param_2 & 0xffffffef) != 4) {
      return (param_2 & 0xffffffef) == 7;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
