// 功能：功能未能确认；可见对 scnprintf、warn_slowpath_null 的调用。
// 名称：sdev_format_header.constprop.0
// 地址：0xc059f150
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sdev_format_header_constprop_0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = scnprintf(param_1,0x80,"[%s] ",param_2);
    if (0x7f < uVar1) {
      warn_slowpath_null("drivers/scsi/scsi_logging.c",0x2d);
      return uVar1;
    }
  }
  if (param_3 < 0) {
    return uVar1;
  }
  iVar2 = scnprintf(param_1 + uVar1,0x80 - uVar1,&DAT_c076c8bc,param_3);
  return uVar1 + iVar2;
}
