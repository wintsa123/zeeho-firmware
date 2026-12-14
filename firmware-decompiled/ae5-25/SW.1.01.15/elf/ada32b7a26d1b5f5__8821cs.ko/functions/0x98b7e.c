// 功能：实现 rtw_dump_cur_efuse：输出日志或调试信息；调用 EFUSE_GetEfuseDefinition、RTW_BUF_DUMP_SEL、rtw_mp_mode_check、printk，使用字符串 "EFUSE FILE"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dump_cur_efuse
// 地址：0x98b7e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_cur_efuse(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14 [2];

  local_14[0] = 0;
  iVar2 = *(int *)(param_1 + 0x4558);
  EFUSE_GetEfuseDefinition(param_1,0,4,local_14,0);
  if (local_14[0] - 1U < 0x400) {
    if (*(char *)(iVar2 + 0x371) == '\x02') {
      RTW_BUF_DUMP_SEL(1,0,"EFUSE FILE",1,iVar2 + 0x374,local_14[0]);
    }
    else {
      iVar1 = rtw_mp_mode_check(param_1);
      if ((iVar1 == 0) || (*(char *)(param_1 + 0x3fef) == '\0')) {
        RTW_BUF_DUMP_SEL(1,0,"HW EFUSE",1,iVar2 + 0x374,local_14[0]);
      }
      else {
        RTW_BUF_DUMP_SEL(1,0,"FAKE EFUSE",1,iVar2 + 0x374,local_14[0]);
      }
    }
  }
  else if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR wrong map size %d\n",&_LC2,&_LC2);
  }
  return;
}
