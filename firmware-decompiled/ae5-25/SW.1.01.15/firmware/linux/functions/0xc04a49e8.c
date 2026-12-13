// 功能：功能未能确认；可见对 __fget_light、mutex_lock 的调用。
// 名称：__fdget_pos
// 地址：0xc04a49e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __fdget_pos(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = __fget_light(param_1,0x4000);
  uVar2 = uVar1 & 0xfffffffc;
  if (((uVar2 == 0) || (-1 < *(int *)(uVar2 + 0x20) << 0x10)) || (*(int *)(uVar2 + 0x18) < 2)) {
    return uVar1;
  }
  mutex_lock(uVar2 + 0x24);
  return uVar1 | 2;
}
