// 功能：功能未能确认；可见对 printk、phydm_nhm_mntr_racing_chk 的调用。
// 名称：phydm_nhm_mntr_chk
// 地址：0xe342a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_nhm_mntr_chk(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;

  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_nhm_mntr_chk");
  }
  iVar1 = phydm_nhm_mntr_racing_chk(param_1);
  if (iVar1 == 0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 1;
    local_14 = CONCAT22((short)(local_14 >> 0x10),param_2) & 0xff00ffff;
    uVar2 = phydm_nhm_mntr_set(param_1,&local_28);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
