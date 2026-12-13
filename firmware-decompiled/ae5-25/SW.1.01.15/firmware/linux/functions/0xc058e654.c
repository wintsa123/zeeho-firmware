// 功能：功能未能确认；可见对 warn_slowpath_fmt、krealloc 的调用。
// 名称：regmap_register_patch
// 地址：0xc058e654
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_register_patch(int param_1,void *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_3 < 1) {
    if (DAT_c08347f0 == '\0') {
      DAT_c08347f0 = '\x01';
      warn_slowpath_fmt("drivers/base/regmap/regmap.c",0xb09,"invalid registers number (%d)\n",
                        param_3);
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    iVar2 = krealloc(*(undefined4 *)(param_1 + 0x110),(*(int *)(param_1 + 0x114) + param_3) * 0xc,
                     0x24000c0);
    if (iVar2 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      mmiocpy((void *)(*(int *)(param_1 + 0x114) * 0xc + iVar2),param_2,param_3 * 0xc);
      *(int *)(param_1 + 0x110) = iVar2;
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + param_3;
      (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
      uVar1 = *(undefined1 *)(param_1 + 0xfd);
      *(undefined1 *)(param_1 + 0xfd) = 1;
      *(undefined1 *)(param_1 + 0x54) = 1;
      uVar3 = _regmap_multi_reg_write(param_1,param_2,param_3);
      *(undefined1 *)(param_1 + 0xfd) = uVar1;
      *(undefined1 *)(param_1 + 0x54) = 0;
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
      if ((*(int *)(param_1 + 0x48) != 0) && (*(int *)(*(int *)(param_1 + 0x48) + 0xc) != 0)) {
        regmap_async_complete_part_0(param_1);
      }
    }
  }
  return uVar3;
}
