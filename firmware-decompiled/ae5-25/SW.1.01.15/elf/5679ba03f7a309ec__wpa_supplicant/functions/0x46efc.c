// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "tiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。
// 名称：FUN_00046efc
// 地址：0x46efc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00046efc(int param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;

  if ((int)(param_2 << 0x16) < 0) {
    return "tiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_2 << 0x17) < 0) {
    return "itiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_2 << 0x1b) < 0) {
    pcVar2 = "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    pcVar1 = (char *)0x50f204;
  }
  else {
    if ((int)(param_2 << 0x19) < 0) {
      return "nitiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    if ((int)(param_2 << 0x1c) < 0) {
      pcVar2 = " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      pcVar1 = (char *)0x50f202;
    }
    else {
      if (-1 < (int)(param_2 << 0x1f)) {
        if ((int)(param_2 << 0x11) < 0) {
          return "Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
        }
        if ((int)(param_2 << 0x1a) < 0) {
          return "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
        }
        if ((int)(param_2 << 0x14) < 0) {
          return "iator: %02x:%02x:%02x:%02x:%02x:%02x";
        }
        if ((int)(param_2 << 0x13) < 0) {
          return "ator: %02x:%02x:%02x:%02x:%02x:%02x";
        }
        pcVar1 = (char *)0x0;
        if ((param_2 & 0x2000) != 0) {
          pcVar1 = "tor: %02x:%02x:%02x:%02x:%02x:%02x";
        }
        return pcVar1;
      }
      pcVar2 = "P: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      pcVar1 = (char *)0x50f200;
    }
  }
  if (param_1 == 2) {
    pcVar1 = pcVar2;
  }
  return pcVar1;
}
