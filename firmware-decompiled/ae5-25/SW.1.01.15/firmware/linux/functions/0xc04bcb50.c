// 功能：功能未能确认；可见对 mount_pseudo_xattr 的调用。
// 名称：aio_mount
// 地址：0xc04bcb50
// 组件：Linux
// 反编译器：Ghidra 12.2

void aio_mount(undefined4 param_1)

{
  uint uVar1;
  int extraout_r2;
  int iVar2;
  uint extraout_r3;
  uint uVar3;

  uVar1 = mount_pseudo_xattr(param_1,&DAT_c075698c,0,0,&DAT_c06d3bc0,0xa10a10a1);
  uVar3 = extraout_r3;
  iVar2 = extraout_r2;
  if (uVar1 < 0xfffff001) {
    iVar2 = *(int *)(uVar1 + 0x5c);
    uVar3 = *(uint *)(iVar2 + 0x38) | 2;
  }
  if (uVar1 < 0xfffff001) {
    *(uint *)(iVar2 + 0x38) = uVar3;
  }
  return;
}
