// 功能：功能未能确认；可见对 isalpha 的调用。
// 名称：FUN_001d2d76
// 地址：0x1d2d76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d2d76(byte param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((char)param_1 < '\0') {
    uVar2 = 1;
  }
  else {
    iVar1 = isalpha((uint)param_1);
    if (iVar1 == 0) {
      if ((param_1 == 0x3a) || (param_1 == 0x5f)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
