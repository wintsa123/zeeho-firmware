// 功能：实现 phydm_fahm_trigger：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fahm_trigger
// 地址：0xe4cd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_trigger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_fahm_trigger",param_4);
  }
  cVar1 = *(char *)(param_1 + 0x58);
  if (cVar1 == '\x01') {
    uVar2 = 0x994;
  }
  else if (cVar1 == '\x02') {
    uVar2 = 0x1e60;
  }
  else if (cVar1 == '\0') {
    uVar2 = 0x890;
  }
  else {
    uVar2 = 0;
  }
  odm_set_bb_reg(param_1,uVar2,4,0);
  odm_set_bb_reg(param_1,uVar2,4,1);
  *(undefined4 *)(param_1 + 0x3ee8) = *(undefined4 *)(param_1 + 0x8c);
  *(char *)(param_1 + 0x3fa1) = *(char *)(param_1 + 0x3fa1) + '\x01';
  *(undefined1 *)(param_1 + 0x3f70) = 1;
  return;
}
