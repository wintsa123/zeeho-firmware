// 功能：功能未能确认；可见对 __fdget、fput 的调用。
// 名称：timerfd_fget
// 地址：0xc04bbbcc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_fget(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    return 0xfffffff7;
  }
  if (*(undefined **)(uVar3 + 0x14) == &DAT_c06d3a78) {
    *param_2 = uVar3;
    param_2[1] = uVar1 & 3;
    uVar2 = 0;
  }
  else {
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return 0xffffffea;
    }
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
