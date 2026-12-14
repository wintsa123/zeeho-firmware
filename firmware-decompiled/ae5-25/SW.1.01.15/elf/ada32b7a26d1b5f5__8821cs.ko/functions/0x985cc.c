// 功能：实现 GetHalDefVar：查询、读取或获取所需数据；调用 rtw_get_stainfo、printk、HAL_DEF_VARIABLE、rtw_halmac_get_page_size、s，使用字符串 "%s%sRTW: %s: [WARNING] HAL_DEF_VARIABLE(%d) n…"，按多分支选择处理路径，读写参数对象字段。
// 名称：GetHalDefVar
// 地址：0x985cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 GetHalDefVar(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;

  iVar2 = *(int *)(param_1 + 0x4558);
  switch(param_2) {
  case 0:
    iVar2 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      *param_3 = (int)*(char *)(iVar2 + 0x30);
      uVar1 = 1;
    }
    break;
  default:
    uVar1 = 0;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: [WARNING] HAL_DEF_VARIABLE(%d) not defined!\n",&_LC2,&_LC2,"GetHalDefVar"
             ,param_2);
      uVar1 = 0;
    }
    break;
  case 8:
    *(undefined1 *)param_3 = *(undefined1 *)(iVar2 + 0x366);
    uVar1 = 1;
    break;
  case 0xe:
    *(bool *)param_3 = 1 < *(byte *)(iVar2 + 0x33c);
    uVar1 = 1;
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    *(undefined1 *)param_3 = 0;
    uVar1 = 1;
    break;
  case 0x18:
    *(undefined1 *)param_3 = *(undefined1 *)(iVar2 + 0x367);
    uVar1 = 1;
    break;
  case 0x19:
    local_14 = 0;
    iVar2 = rtw_halmac_get_page_size(*(undefined4 *)(param_1 + 0x14),&local_14);
    if (iVar2 != 0) {
      if (rtw_drv_log_level < 3) {
        local_14 = 0x80;
      }
      else {
        printk("%s%sRTW: WARN %s(%s): Fail to get Page size!!(err=%d)\n",&_LC2,&_LC2,
               "_get_page_size",*(undefined4 *)(param_1 + 0x46a4),iVar2);
        local_14 = 0x80;
      }
    }
    *param_3 = local_14;
    uVar1 = 1;
    break;
  case 0x1d:
    *(undefined1 *)param_3 = *(undefined1 *)(iVar2 + 0x4144);
    uVar1 = 1;
  }
  return uVar1;
}
