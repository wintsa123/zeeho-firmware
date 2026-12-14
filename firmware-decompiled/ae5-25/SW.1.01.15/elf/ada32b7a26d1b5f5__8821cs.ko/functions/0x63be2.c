// 功能：实现 EFUSE_ShadowMapUpdate：设置、写入或发送数据；调用 _rtw_memset、EFUSE_GetEfuseDefinition、printk、data、expected，使用字符串 "%s%sRTW: WARN %s: <ERROR> fail to get efuse s…"，根据条件分支处理，读写参数对象字段。
// 名称：EFUSE_ShadowMapUpdate
// 地址：0x63be2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EFUSE_ShadowMapUpdate(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort local_1a;

  iVar3 = *(int *)(param_1 + 0x4558);
  local_1a = 0x400;
  iVar2 = iVar3 + 0x374;
  _rtw_memset(iVar2,0xff);
  EFUSE_GetEfuseDefinition(param_1,param_2,4,&local_1a,param_3);
  if (local_1a == 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: <ERROR> fail to get efuse size!\n",&_LC0,&_LC0,
             "EFUSE_ShadowMapUpdate");
    }
    local_1a = 0x400;
  }
  else if (0x400 < local_1a) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: <ERROR> size of efuse data(%d) is large than expected(%d)!\n",&_LC0,
             &_LC0,"EFUSE_ShadowMapUpdate",local_1a,0x400);
    }
    local_1a = 0x400;
  }
  if (*(char *)(iVar3 + 0x370) == '\0') {
    iVar1 = rtw_halmac_read_logical_efuse_map(*(undefined4 *)(param_1 + 0x14),iVar2,local_1a,0,0);
    if ((iVar1 != 0) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s: <ERROR> fail to get efuse map!\n",&_LC0,&_LC0,
             "EFUSE_ShadowMapUpdate");
    }
  }
  iVar1 = rtw_mp_mode_check(param_1);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x3fef) != '\0')) {
    _rtw_memcpy(iVar2,iVar3 + 4000,local_1a);
  }
  FUN_00061782(param_1,0,local_1a,iVar2);
  rtw_dump_cur_efuse(param_1);
  return;
}
