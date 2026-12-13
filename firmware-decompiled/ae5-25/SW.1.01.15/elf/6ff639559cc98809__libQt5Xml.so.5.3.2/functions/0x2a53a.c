// 功能：功能未能确认；函数体调用了 FUN_00021dbe、FUN_0002a53a。
// 名称：FUN_0002a53a
// 地址：0x2a53a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a53a(int param_1)

{
  do {
    FUN_00021dbe(param_1 + 0xc);
    FUN_00021dbe(param_1 + 0x14);
    FUN_00021dbe(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0002a53a();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
