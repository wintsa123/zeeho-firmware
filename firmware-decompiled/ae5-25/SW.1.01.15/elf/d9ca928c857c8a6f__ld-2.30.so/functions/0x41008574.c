// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41008574
// 地址：0x41008574
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41008574(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (*(int *)(param_1 + 0x244) == -1) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 0x23c);
  if (uVar2 <= (uint)_rtld_global._2080_4_) {
    iVar3 = ((_rtld_global._2076_4_ + -1 + uVar2) - *(int *)(param_1 + 0x240) & -uVar2) +
            *(int *)(param_1 + 0x240);
    uVar2 = *(int *)(param_1 + 0x238) + iVar3;
    if (uVar2 <= (uint)_rtld_global._2072_4_) {
      *(undefined4 *)(param_1 + 0x240) = _rtld_global._2076_4_;
      *(int *)(param_1 + 0x244) = iVar3;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 0x198);
      _rtld_global._2076_4_ = uVar2;
      if ((bVar1 & 4) == 0) {
        *(byte *)(param_1 + 0x199) = *(byte *)(param_1 + 0x199) | 4;
        return bVar1 & 4;
      }
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)*puVar4 != _rtld_global._2088_4_) {
        FUN_4100d4dc(*(undefined4 *)(param_1 + 0x248));
      }
      (*(code *)_rtld_global._2092_4_)(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}
