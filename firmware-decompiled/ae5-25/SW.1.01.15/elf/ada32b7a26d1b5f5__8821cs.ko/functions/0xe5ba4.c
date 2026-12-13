// 功能：功能未能确认；可见对 printk、phydm_fahm_mntr_racing_chk 的调用。
// 名称：phydm_fahm_mntr_chk
// 地址：0xe5ba4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_fahm_mntr_chk(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_fahm_mntr_chk");
  }
  iVar1 = phydm_fahm_mntr_racing_chk(param_1);
  if (iVar1 == 0) {
    local_20 = 0;
    local_1c = 1;
    local_14 = local_14 & 0xffffff00;
    local_18 = CONCAT22(0x401,param_2);
    uVar2 = phydm_fahm_mntr_set(param_1,&local_20);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
