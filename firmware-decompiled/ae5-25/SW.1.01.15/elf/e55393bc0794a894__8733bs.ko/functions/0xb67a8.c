// 功能：实现 rtw_halmac_c2h_handle：解析输入并执行相应处理流程；调用 printk、RTW_BUF_DUMP_SEL，使用字符串 "%s%sRTW: %s: unhandled C2H, id=0xFF subid=0x%…"，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_halmac_c2h_handle
// 地址：0xb67a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_c2h_handle(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_1c;

  local_1c = 0;
  iVar3 = *(int *)(param_1 + 0xd3c);
  iVar4 = *(int *)(iVar3 + 0x104);
  iVar1 = (**(code **)(iVar4 + 0x1ac))(iVar3,0x13,&local_1c);
  if (iVar1 == 0) {
    iVar1 = param_2 + local_1c;
    uVar2 = (*(uint *)(param_2 + local_1c) & 0xffffff) >> 0x10;
    if (uVar2 < 0x25) {
      switch(uVar2) {
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1f:
      case 0x22:
      case 0x23:
      case 0x24:
        goto switchD_000b67e6_caseD_7;
      default:
        goto switchD_000b67e6_caseD_12;
      }
    }
    if (uVar2 != 0xff) goto switchD_000b67e6_caseD_12;
switchD_000b67e6_caseD_7:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: unhandled C2H, id=0xFF subid=0x%x len=%u\n",&_LC1,&_LC1,
             "rtw_halmac_c2h_handle",uVar2,*(uint *)(param_2 + local_1c) >> 0x18);
    }
    RTW_BUF_DUMP_SEL(1,0,"C2H: ",0,iVar1,param_3 - local_1c);
    iVar1 = 0;
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: fail to get rx desc size!\n",&_LC1,&_LC1,"rtw_halmac_c2h_handle");
    }
switchD_000b67e6_caseD_12:
    iVar1 = (**(code **)(iVar4 + 0xb0))(iVar3,param_2,param_3);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}
