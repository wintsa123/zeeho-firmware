// 功能：实现 phydm_cck_new_agc_chk：初始化、分配或创建对象并建立所需关联；调用 odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cck_new_agc_chk
// 地址：0xd27f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_new_agc_chk(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined1 *)(param_1 + 0x81) = 0;
  if ((*(uint *)(param_1 + 0x50) & 0xcb3880) == 0) {
    uVar2 = 0;
    if ((*(uint *)(param_1 + 0x50) & 0x224c000) != 0) {
      uVar2 = 0x1a9c;
    }
  }
  else {
    uVar2 = 0xa9c;
  }
  iVar1 = odm_get_bb_reg(param_1,uVar2,0x20000);
  *(bool *)(param_1 + 0x81) = iVar1 != 0;
  return;
}
