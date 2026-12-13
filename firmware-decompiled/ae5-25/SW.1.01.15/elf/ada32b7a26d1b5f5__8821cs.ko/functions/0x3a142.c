// 功能：设置 stakey_hdl。
// 名称：set_stakey_hdl
// 地址：0x3a142
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 set_stakey_hdl(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  char local_29 [5];

  if (param_2[6] != '\0') {
    iVar8 = rtw_get_stainfo(param_1 + 0x13b8);
    if (iVar8 == 0) {
      if (rtw_drv_log_level == 0) {
        return 5;
      }
      printk("%s%sRTW: %s sta:%02x:%02x:%02x:%02x:%02x:%02x not found\n",&_LC1,&_LC1,
             "set_stakey_hdl",*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      return 5;
    }
    *(uint *)(param_1 + 0xa7c) = (uint)(byte)param_2[6];
    uVar10 = rtw_camid_alloc(param_1,iVar8,param_2[7],param_2[0x28],((byte)param_2[6] & 0x1f) >> 4,
                             local_29);
    if ((int)uVar10 < 0) {
      return 0;
    }
    if (((param_2[0x28] == '\0') && (local_29[0] != '\0')) &&
       (iVar9 = rtw_camid_is_gk(param_1,uVar10 & 0xff), iVar9 != 0)) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s(%s) pairwise key with %02x:%02x:%02x:%02x:%02x:%02x id:%u the same key id as group key\n"
               ,&_LC1,&_LC1,"set_stakey_hdl",*(undefined4 *)(param_1 + 0x46a4),*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5],param_2[7]);
      }
      rtw_camctl_set_flags(param_1,1);
      rtw_hal_set_hwreg(param_1,0x14,0);
      while (uVar13 = rtw_camid_search(param_1,param_2,0xffffffff,1), -1 < (int)uVar13) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: clear group key for addr:%02x:%02x:%02x:%02x:%02x:%02x, camid:%d\n",&_LC1
                 ,&_LC1,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar13);
        }
        clear_cam_entry(param_1,uVar13 & 0xff);
        rtw_camid_free(param_1,uVar13 & 0xff);
      }
    }
    if (param_2[6] != '\0') {
      if (rtw_drv_log_level != 0) {
        pcVar12 = "group";
        if (param_2[0x28] == '\0') {
          pcVar12 = "pairwise";
        }
        uVar1 = *param_2;
        uVar2 = param_2[1];
        uVar3 = param_2[2];
        uVar4 = param_2[3];
        uVar5 = param_2[4];
        uVar6 = param_2[5];
        uVar7 = param_2[7];
        uVar11 = security_type_str();
        printk("%s%sRTW: set %s key camid:%d, addr:%02x:%02x:%02x:%02x:%02x:%02x, kid:%d, type:%s\n"
               ,&_LC1,&_LC1,pcVar12,uVar10,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar11);
      }
      uVar13 = (uint)(byte)param_2[7] | ((byte)param_2[6] & 7) << 2;
      if (param_2[0x28] == '\0') {
        uVar13 = uVar13 | 0x8000;
      }
      else {
        uVar13 = uVar13 | 0x8040;
      }
      if ((param_2[6] & 0x10) != 0) {
        RTW_BUF_DUMP_SEL(4,0,"PTK : ",0,param_2 + 8,0x20);
        uVar13 = uVar13 | 0x200;
      }
      iVar9 = FUN_0002b530(param_1,param_2[6]);
      if (iVar9 == 1) {
        uVar13 = uVar13 | 0x80;
      }
      write_cam(param_1,uVar10 & 0xff,uVar13,param_2,param_2 + 8);
      if (param_2[0x28] == '\0') {
        ATOMIC_INC(iVar8 + 0x288);
        return 1;
      }
      return 1;
    }
  }
  while (uVar10 = rtw_camid_search(param_1,param_2,0xffffffff), -1 < (int)uVar10) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: clear key for addr:%02x:%02x:%02x:%02x:%02x:%02x, camid:%d\n",&_LC1,&_LC1,
             *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar10);
    }
    clear_cam_entry(param_1,uVar10 & 0xff);
    rtw_camid_free(param_1,uVar10 & 0xff);
  }
  return 1;
}
