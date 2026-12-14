// 功能：实现 usbmuxd_read_pair_record：查询、读取或获取所需数据；调用 FUN_00011994、__errno_location、strerror、fprintf、fflush，使用字符串 "%s: Error: Connection to usbmuxd failed: %s "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：usbmuxd_read_pair_record
// 地址：0x133d0
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_read_pair_record(int param_1,int *param_2,int *param_3)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *param3;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  undefined4 local_2c;
  undefined8 local_28;

  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == (int *)0x0)) {
    iVar2 = -0x16;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    __fd = FUN_00011994();
    if (__fd < 0) {
      if (0 < DAT_00026140) {
        piVar1 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar1);
        fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_read_pair_record",
                param3);
      }
      fflush(stderr);
      iVar2 = __fd;
    }
    else {
      DAT_00026148 = 1;
      iVar4 = DAT_00026160 + 1;
      DAT_00026160 = iVar4;
      iVar2 = FUN_00012144(__fd,iVar4,"ReadPairRecord",param_1,0);
      if (iVar2 < 1) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Error sending ReadPairRecord message!\n","usbmuxd_read_pair_record");
        }
        iVar2 = -1;
        fflush(stderr);
      }
      else {
        local_30 = 0;
        local_2c = 0;
        iVar2 = FUN_00012024(__fd,iVar4,&local_30,&local_2c);
        if (iVar2 == 1) {
          if (local_30 == 0) {
            iVar4 = plist_dict_get_item(local_2c,"PairRecordData");
            if ((iVar4 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 7)) {
              local_28 = 0;
              plist_get_data_val(iVar4,param_2,&local_28);
              if (*param_2 != 0) {
                if ((int)local_28 != 0 || local_28._4_4_ != 0) {
                  iVar2 = 0;
                  *param_3 = (int)local_28;
                }
              }
            }
          }
          else {
            iVar2 = -local_30;
          }
        }
        plist_free(local_2c);
      }
      socket_close(__fd);
    }
  }
  return iVar2;
}
