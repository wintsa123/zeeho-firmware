// 功能：实现 usbmuxd_delete_pair_record：清理、释放相关资源或注销对象；调用 FUN_00011994、__errno_location、strerror、fprintf、fflush，使用字符串 "%s: Error: Connection to usbmuxd failed: %s "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：usbmuxd_delete_pair_record
// 地址：0x13678
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_delete_pair_record(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *param3;
  int iVar2;
  int iVar3;
  int local_1c;

  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    local_1c = param_4;
    __fd = FUN_00011994();
    if (__fd < 0) {
      if (0 < DAT_00026140) {
        piVar1 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar1);
        fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_delete_pair_record",
                param3);
      }
      fflush(stderr);
      iVar2 = __fd;
    }
    else {
      DAT_00026148 = 1;
      iVar3 = DAT_00026160 + 1;
      DAT_00026160 = iVar3;
      iVar2 = FUN_00012144(__fd,iVar3,"DeletePairRecord",param_1,0,param_2,param_3);
      if (iVar2 < 1) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Error sending DeletePairRecord message!\n",
                  "usbmuxd_delete_pair_record");
        }
        iVar2 = -1;
        fflush(stderr);
      }
      else {
        local_1c = 0;
        iVar2 = FUN_00012024(__fd,iVar3,&local_1c,0);
        if ((iVar2 == 1) && (iVar2 = 0, local_1c != 0)) {
          iVar2 = -local_1c;
          if (0 < DAT_00026140) {
            fprintf(stderr,"%s: Error: deleting pair record failed: %d\n",
                    "usbmuxd_delete_pair_record",iVar2);
          }
          fflush(stderr);
        }
      }
      socket_close(__fd);
    }
  }
  return iVar2;
}
