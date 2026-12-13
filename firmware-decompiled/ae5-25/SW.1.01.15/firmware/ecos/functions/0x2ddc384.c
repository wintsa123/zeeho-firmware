// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02ddc384
// 地址：0x2ddc384
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc384(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  while (iVar1 = FUN_ram_02d1bf4e(0), iVar1 != 0) {
    FUN_ram_02e6869e("Warning: TSET lock failed (sdRet=%d). Retry.\n",iVar1);
  }
  if (param_2 == 0) {
    puVar2 = (uint *)((param_1 >> 5) * 4 + -0x63ffcd1c);
    uVar3 = *puVar2 & ~(1 << (param_1 & 0x1f));
  }
  else {
    puVar2 = (uint *)((param_1 >> 5) * 4 + -0x63ffcd1c);
    uVar3 = 1 << (param_1 & 0x1f) | *puVar2;
  }
  *puVar2 = uVar3;
  FUN_ram_02d1bfbc(0);
  return;
}
