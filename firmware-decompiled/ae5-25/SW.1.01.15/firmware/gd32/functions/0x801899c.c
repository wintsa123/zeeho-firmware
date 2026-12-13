// 功能：按参数选择两组环形缓冲区之一，检查下一写入位置并保存输入值。
// 名称：FUN_0801899c
// 地址：0x801899c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801899c(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != 0) {
    uVar2 = _DAT_20000f68 + 1;
    uVar1 = -uVar2;
    uVar2 = uVar2 & 0x1f;
    if (-1 < (int)uVar1) {
      uVar2 = -(uVar1 & 0x1f);
    }
    if (uVar2 == _DAT_20000f6a) {
      return 0;
    }
    *(undefined4 *)((uint)_DAT_20000f68 * 4 + 0x20000ee8) = param_1;
    _DAT_20000f68 = (short)uVar2;
    return 1;
  }
  uVar2 = _DAT_20000ee4 + 1;
  uVar1 = -uVar2;
  uVar2 = uVar2 & 0x1f;
  if (-1 < (int)uVar1) {
    uVar2 = -(uVar1 & 0x1f);
  }
  if (uVar2 == _DAT_20000ee6) {
    return 0;
  }
  *(undefined4 *)((uint)_DAT_20000ee4 * 4 + 0x20000e64) = param_1;
  _DAT_20000ee4 = (short)uVar2;
  return 1;
}
