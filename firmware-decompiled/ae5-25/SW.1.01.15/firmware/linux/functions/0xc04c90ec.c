// 功能：功能未能确认；可见对 console_lock 的调用。
// 名称：c_start
// 地址：0xc04c90ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void c_start(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  console_lock();
  if (_DAT_c0839cb4 != 0) {
    uVar2 = 1;
    iVar3 = 0;
    iVar1 = _DAT_c0839cb4;
    do {
      if (iVar3 == param_2[1] + (uint)(0xfffffffe < *param_2) && uVar2 == *param_2 + 1) {
        return;
      }
      iVar1 = *(int *)(iVar1 + 0x34);
      bVar4 = 0xfffffffe < uVar2;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + (uint)bVar4;
    } while (iVar1 != 0);
  }
  return;
}
