// 功能：释放 connection 中 +0xc 处的 early data 上下文缓冲区
// 名称：FUN_004a9078
// 地址：0x4a9078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a9078(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_004f89f4(param_1 + 0xc);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_004f89f4(param_1 + 0x1c);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
