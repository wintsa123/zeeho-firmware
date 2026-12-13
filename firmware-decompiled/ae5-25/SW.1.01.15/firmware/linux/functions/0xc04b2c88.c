// 功能：功能未能确认；可见对 mount_pseudo_xattr 的调用。
// 名称：bd_mount
// 地址：0xc04b2c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void bd_mount(undefined4 param_1)

{
  uint uVar1;
  int extraout_r2;
  int iVar2;
  uint extraout_r3;
  uint uVar3;

  uVar1 = mount_pseudo_xattr(param_1,"bdev:",&DAT_c06d3578,0,0,0x62646576);
  uVar3 = extraout_r3;
  iVar2 = extraout_r2;
  if (uVar1 < 0xfffff001) {
    iVar2 = *(int *)(uVar1 + 0x5c);
    uVar3 = *(uint *)(iVar2 + 0x38) | 1;
  }
  if (uVar1 < 0xfffff001) {
    *(uint *)(iVar2 + 0x38) = uVar3;
  }
  return;
}
