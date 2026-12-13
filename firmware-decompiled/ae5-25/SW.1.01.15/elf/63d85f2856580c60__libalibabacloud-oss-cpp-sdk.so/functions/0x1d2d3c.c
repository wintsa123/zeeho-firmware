// 功能：功能未能确认；可见对 isspace 的调用。
// 名称：FUN_001d2d3c
// 地址：0x1d2d3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d2d3c(byte param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = FUN_001d2e36(param_1);
  if ((cVar1 == '\x01') || (iVar2 = isspace((uint)param_1), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
