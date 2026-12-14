// 功能：实现 phydm_bb_ctrl_txagc_ofst_jgr3：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] Pw_ofst=0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bb_ctrl_txagc_ofst_jgr3
// 地址：0xed92a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_bb_ctrl_txagc_ofst_jgr3(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_2 + 0x10U & 0xff) < 0x20) {
    cVar1 = (char)(param_2 << 2);
    if (param_3 != 0) {
      cVar1 = cVar1 + '\x02';
    }
    iVar3 = (int)cVar1;
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Pw_ofst=0x%x\n",&_LC6,&_LC6,iVar3);
    }
    odm_set_bb_reg(param_1,0x18a0,0x3f,iVar3);
    if (1 < *(byte *)(param_1 + 0x90)) {
      odm_set_bb_reg(param_1,0x41a0,0x3f,iVar3);
    }
    if (2 < *(byte *)(param_1 + 0x90)) {
      odm_set_bb_reg(param_1,0x52a0,0x3f,iVar3);
    }
    if (*(byte *)(param_1 + 0x90) < 4) {
      uVar2 = 1;
    }
    else {
      odm_set_bb_reg(param_1,0x53a0,0x3f,iVar3);
      uVar2 = 1;
    }
  }
  else {
    printk("[Warning][%s]Ofst error=%d","phydm_bb_ctrl_txagc_ofst_jgr3",param_2);
    uVar2 = 0;
  }
  return uVar2;
}
