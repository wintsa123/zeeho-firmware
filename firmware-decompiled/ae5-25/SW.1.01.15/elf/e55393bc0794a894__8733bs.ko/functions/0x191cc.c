// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_sec_cam_cache
// 地址：0x191cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_sec_cam_cache(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x14);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: SW sec cam cache:\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
    }
  }
  else {
    seq_printf(param_1,"SW sec cam cache:\n");
  }
  dump_sec_cam_ent_title(param_1,1);
  if (*(char *)(iVar3 + 0x34c) != '\0') {
    iVar1 = 0;
    iVar2 = iVar3;
    do {
      if (*(short *)(iVar2 + 0x360) != 0) {
        dump_sec_cam_ent(param_1,iVar2 + 0x360,iVar1);
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (iVar1 < (int)(uint)*(byte *)(iVar3 + 0x34c));
  }
  return;
}
