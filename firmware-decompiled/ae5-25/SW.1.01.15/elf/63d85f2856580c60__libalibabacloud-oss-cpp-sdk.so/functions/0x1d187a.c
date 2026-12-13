// 功能：功能未能确认；函数体调用了 FUN_001d368a、FUN_001cf848。
// 名称：FUN_001d187a
// 地址：0x1d187a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d187a(int param_1,char *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001d368a(param_1,param_1 + 0x174);
  if (param_2 == (char *)0x0) {
    param_2 = "xml version=\"1.0\" encoding=\"UTF-8\"";
  }
  FUN_001cf848(uVar1,param_2,0);
  return uVar1;
}
