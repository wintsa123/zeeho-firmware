// 功能：实现 phydm_clean_all_csi_mask：清理、释放相关资源或注销对象；调用 odm_set_bb_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_clean_all_csi_mask
// 地址：0xec448
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clean_all_csi_mask(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0xc31f19) == 0) {
    if ((uVar1 & 0x334c000) == 0) {
      if ((uVar1 & 0x820e6) != 0) {
        odm_set_bb_reg(param_1,0x880,0xffffffff,0,param_4);
        odm_set_bb_reg(param_1,0x884,0xffffffff,0);
        odm_set_bb_reg(param_1,0x888,0xffffffff,0);
        odm_set_bb_reg(param_1,0x88c,0xffffffff,0);
        odm_set_bb_reg(param_1,0x890,0xffffffff,0);
        odm_set_bb_reg(param_1,0x894,0xffffffff,0);
        odm_set_bb_reg(param_1,0x898,0xffffffff,0);
        odm_set_bb_reg(param_1,0x89c,0xffffffff,0);
      }
    }
    else {
      if ((uVar1 & 0x340000) == 0) {
        iVar3 = 0xff;
      }
      else {
        iVar3 = 0x7f;
      }
      odm_set_bb_reg(param_1,0x1ee8,3,3,param_4);
      odm_set_bb_reg(param_1,0x1d94,0xc0000000,1);
      iVar2 = 0;
      do {
        odm_set_bb_reg(param_1,0x1d94,0xff0000,iVar2,param_4);
        odm_set_bb_reg(param_1,0x1d94,0xff,0);
        iVar2 = iVar2 + 1;
      } while (iVar3 != iVar2);
      odm_set_bb_reg(param_1,0x1ee8,3,0);
    }
  }
  else {
    odm_set_bb_reg(param_1,0xd40,0xffffffff,0,param_4);
    odm_set_bb_reg(param_1,0xd44,0xffffffff,0);
    odm_set_bb_reg(param_1,0xd48,0xffffffff,0);
    odm_set_bb_reg(param_1,0xd4c,0xffffffff,0);
  }
  return;
}
