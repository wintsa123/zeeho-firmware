// 功能：功能未能确认；可见对 xmlNewRMutex 的调用。
// 名称：FUN_0009a600
// 地址：0x9a600
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a600(void)

{
  undefined4 uVar1;

  if (DAT_000d7bdc == 0) {
    DAT_000d7be0 = xmlNewRMutex();
    uVar1 = 0;
    if (DAT_000d7be0 != 0) {
      uVar1 = 1;
      DAT_000d7bdc = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
