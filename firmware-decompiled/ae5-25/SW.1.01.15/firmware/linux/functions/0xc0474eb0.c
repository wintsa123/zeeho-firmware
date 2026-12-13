// 功能：功能未能确认；可见对 device_create_vargs、debugfs_create_dir 的调用。
// 名称：bdi_register
// 地址：0xc0474eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bdi_register(undefined4 *param_1,undefined4 param_2,undefined *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_1c;
  undefined4 uStack_4;

  if (param_1[0x43] == 0) {
    puStack_24 = &uStack_4;
    puStack_28 = param_3;
    puStack_1c = puStack_24;
    uStack_4 = param_4;
    uVar1 = device_create_vargs(_DAT_c0842458,param_2,0,param_1);
    if (uVar1 < 0xfffff001) {
      param_1[0x43] = uVar1;
      iVar2 = *(int *)(uVar1 + 0x2c);
      if (iVar2 == 0) {
        iVar2 = *(int *)(uVar1 + 8);
      }
      uVar3 = debugfs_create_dir(iVar2,_DAT_c084245c);
      param_1[0x4b] = uVar3;
      puStack_28 = &DAT_c06d1ed0;
      uVar3 = debugfs_create_file("stats",0x124,uVar3,param_1);
      param_1[0x4c] = uVar3;
      disableIRQinterrupts();
      param_1[0xd] = param_1[0xd] | 1;
      *(int *)(((uint)&puStack_28 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_28 & 0xffffe000) + 4) + 0x200;
      *param_1 = &DAT_c08189e8;
      param_1[1] = DAT_c08189ec;
      *DAT_c08189ec = param_1;
      DAT_c08189ec = param_1;
      __local_bh_enable_ip(0xc0474ef6,0x200);
      return 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
