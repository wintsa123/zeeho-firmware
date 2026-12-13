// 功能：功能未能确认；可见调用方 set_stakey_hdl。
// 名称：FUN_0002b530
// 地址：0x2b530
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_0002b530(int param_1,uint param_2)

{
  bool bVar1;

  if (*(char *)(param_1 + 0x2fc1) == '\x01') {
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
