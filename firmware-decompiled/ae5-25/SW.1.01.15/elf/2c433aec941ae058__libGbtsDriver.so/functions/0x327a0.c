// 功能：功能未能确认。
// 名称：FUN_000327a0
// 地址：0x327a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 FUN_000327a0(uint param_1)

{
  undefined1 uVar1;

  if ((uint)CsrAbcspInstanceData._212_4_ < (uint)CsrAbcspInstanceData._216_4_) {
    if (param_1 < (uint)CsrAbcspInstanceData._216_4_) {
      if (param_1 < (uint)CsrAbcspInstanceData._212_4_) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  if (param_1 < (uint)CsrAbcspInstanceData._216_4_) {
    uVar1 = 0;
  }
  else if (param_1 < (uint)CsrAbcspInstanceData._212_4_) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
