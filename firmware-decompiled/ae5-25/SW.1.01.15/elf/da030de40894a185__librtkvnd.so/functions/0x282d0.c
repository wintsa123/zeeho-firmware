// 功能：实现 hci_open_firmware_log_file_rtk：初始化、分配或创建对象并建立所需关联；调用 bw_debug、time、localtime、strftime、snprintf，使用字符串 "%s this is first segment!!"，并访问全局量 DAT_000493a8，根据条件分支处理。
// 名称：hci_open_firmware_log_file_rtk
// 地址：0x282d0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int hci_open_firmware_log_file_rtk(int param_1)

{
  undefined4 uVar1;
  __mode_t __mask;
  int iVar2;
  tm *__tp;
  int *piVar3;
  char *pcVar4;
  time_t local_64;
  char local_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_5c;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_5c;
  uStack_2c = uStack_5c;
  uStack_24 = uStack_5c;
  if (param_1 == 0) {
    bw_debug(stdout,"%s this is first segment!!","hci_open_firmware_log_file_rtk");
    local_64 = time((time_t *)0x0);
    __tp = localtime(&local_64);
    if (__tp == (tm *)0x0) {
      return INVALID_FD;
    }
    strftime(&DAT_000493a8,0x14,"%Y-%m-%d-%H-%M-%S",__tp);
  }
  snprintf(local_60,0x40,"%s.%s_%d","/data/misc/bluedroid/firmware_log_rtk",&DAT_000493a8,param_1);
  bw_debug(stdout,"%s begin to open %s","hci_open_firmware_log_file_rtk",local_60);
  __mask = umask(0);
  iVar2 = open(local_60,0x241,0x1b4);
  umask(__mask);
  if (INVALID_FD == iVar2) {
    piVar3 = __errno_location();
    uVar1 = stdout;
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s unable to open \'%s\': %s","hci_open_firmware_log_file_rtk",
             "/data/misc/bluedroid/firmware_log_rtk",pcVar4);
    return iVar2;
  }
  return iVar2;
}
