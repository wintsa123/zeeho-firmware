// 功能：实现 phydm_fahm_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_fahm_th_update_chk、phydm_fahm_set_th_reg、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fahm_init
// 地址：0xe5cb4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_init(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if ((*(uint *)(param_1 + 0x50) & 0x334e080) == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_fahm_init");
  }
  *(undefined4 *)(param_1 + 0x3f6c) = 0;
  *(undefined1 *)(param_1 + 0x3f9e) = 0xff;
  *(undefined1 *)(param_1 + 0x3f70) = 0;
  *(undefined1 *)(param_1 + 0x3fa0) = 0;
  iVar2 = phydm_fahm_th_update_chk(param_1,0,param_1 + 0x3f74,param_1 + 0x3f9e,0,0);
  if (iVar2 != 0) {
    phydm_fahm_set_th_reg(param_1);
  }
  *(undefined2 *)(param_1 + 0x3f9c) = 0;
  *(undefined1 *)(param_1 + 0x3f71) = 0;
  *(undefined1 *)(param_1 + 0x3f72) = 0;
  *(undefined1 *)(param_1 + 0x3f9f) = 0;
  *(undefined1 *)(param_1 + 0x3fa1) = 0;
  *(undefined1 *)(param_1 + 0x3f73) = 0;
  cVar1 = *(char *)(param_1 + 0x58);
  if (cVar1 == '\x01') {
    uVar3 = 0x994;
  }
  else if (cVar1 == '\x02') {
    uVar3 = 0x1e60;
  }
  else if (cVar1 == '\0') {
    uVar3 = 0x890;
  }
  else {
    uVar3 = 0;
  }
  odm_set_bb_reg(param_1,uVar3,8,1);
  return;
}
