// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38a4 处的操作。
// 名称：FUN_ram_02e14aa4
// 地址：0x2e14aa4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e14aa4(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;

  uVar2 = FUN_ram_02e149fe();
  *param_2 = uVar2;
  lVar4 = FUN_ram_02d10d20(*(undefined4 *)(param_1 + 0x3780),*(undefined4 *)(param_1 + 0x3784),1000,
                           0);
  if ((lVar4 < 0) || (((int)((ulonglong)lVar4 >> 0x20) == 0 && ((uint)lVar4 < uVar2)))) {
    *param_2 = (uint)lVar4;
  }
  uVar2 = *param_2;
  if (uVar2 == 0xffffffff) {
    return 0x12;
  }
  if (param_3 < 0) {
    uVar3 = *(uint *)(param_1 + 0x38a8);
    bVar1 = param_3 + uVar3 + 1 < uVar2;
  }
  else {
    if (param_3 < 3) {
      *(uint *)(param_1 + 0x38a8) = uVar2;
      return 0;
    }
    uVar3 = *(uint *)(param_1 + 0x38a8);
    bVar1 = uVar2 < param_3 + (uVar3 - 1);
  }
  if (bVar1) {
    if (uVar3 == 0) {
      return 0;
    }
    *param_2 = uVar3;
  }
  else {
    *(undefined1 *)(param_1 + 0x38a4) = 0;
    *(uint *)(param_1 + 0x38a8) = *param_2;
  }
  return 0;
}
