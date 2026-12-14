// 功能：实现 phydm_adaptivity_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_set_l2h_th_ini、phydm_set_l2h_th_ini_carrier_sense、odm_set_bb_reg、phydm_set_edcca_threshold，使用字符串 "[%s] warning! "，并访问全局量 LAB_000d8fac，根据条件分支处理。
// 名称：phydm_adaptivity_init
// 地址：0xd8e6a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_adaptivity_init(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x1154) == 0) {
    printk("[%s] warning!\n","phydm_adaptivity_init");
    *(int *)(param_1 + 0x1154) = param_1 + 0x9a;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffdfff;
    return;
  }
  if (*(char *)(param_1 + 0x1269) == '\0') {
    if (*(char *)(param_1 + 0x1267) == '\0') {
      phydm_set_l2h_th_ini();
    }
  }
  else {
    phydm_set_l2h_th_ini_carrier_sense();
  }
  if (*(char *)(param_1 + 0x1268) == '\0') {
    *(undefined1 *)(param_1 + 0x1268) = 7;
  }
  if ((*(char *)(param_1 + 0x79) != '\0') || (**(char **)(param_1 + 0x1170) != '\0')) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffdfff;
  }
  *(undefined1 *)(param_1 + 0x1684) = 0;
  *(undefined1 *)(param_1 + 0x1676) = *(undefined1 *)(param_1 + 0x1267);
  *(undefined1 *)(param_1 + 0x1677) = *(undefined1 *)(param_1 + 0x1268);
  *(undefined1 *)(param_1 + 0x1678) = 0x32;
  *(undefined1 *)(param_1 + 0x168b) = 0;
  *(undefined1 *)(param_1 + 0x1679) = 0;
  *(undefined1 *)(param_1 + 0x167a) = 0;
  *(undefined1 *)(param_1 + 0x167c) = 0;
  *(undefined1 *)(param_1 + 0x1694) = 0x7f;
  *(undefined1 *)(param_1 + 0x1695) = 0x7f;
  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0xc31f19) == 0) {
    if ((uVar2 & 0x820e6) != 0) {
      *(undefined4 *)(param_1 + 0x1680) = 0x209;
      if ((uVar2 & 0x5f) != 0) goto LAB_000d8fac;
      odm_set_bb_reg(param_1,0x944,0x30000000,1);
    }
LAB_000d8f20:
    if ((*(uint *)(param_1 + 0x50) & 0x5f) == 0) {
      phydm_set_edcca_threshold(param_1,0x7f);
      goto LAB_000d8f32;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1680) = 0x208;
    if ((uVar2 & 0x5f) == 0) {
      if ((uVar2 & 0x21000) == 0) {
        odm_set_bb_reg(param_1,0xe24,0x300000,1);
      }
      else {
        odm_set_bb_reg(param_1,0xe28,0x40000000,1);
        odm_set_bb_reg(param_1,0xbc0,0xc000000,1);
        odm_set_bb_reg(param_1,0xe28,0x40000000,0);
      }
      goto LAB_000d8f20;
    }
    if ((uVar2 & 0x820e6) == 0) goto LAB_000d8f20;
  }
LAB_000d8fac:
  phydm_search_pwdb_lower_bound(param_1);
  iVar1 = phydm_re_search_condition(param_1);
  if (iVar1 != 0) {
    phydm_search_pwdb_lower_bound(param_1);
  }
LAB_000d8f32:
  phydm_mac_edcca_state(param_1,1);
  phydm_set_forgetting_factor(param_1);
  phydm_edcca_decision_opt(param_1);
  *(undefined2 *)(param_1 + 0x1688) = 0x5a;
  *(undefined2 *)(param_1 + 0x1686) = 0;
  *(undefined1 *)(param_1 + 0x168a) = 0;
  return;
}
