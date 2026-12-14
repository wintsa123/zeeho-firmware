// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004006c
// 地址：0x4006c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0004006c(int param_1)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = *(uint *)(param_1 + 0x480);
  if (uVar2 == 0x80) {
    return "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if (uVar2 < 0x81) {
    if (uVar2 == 0x10) {
      return (char *)0x50f200;
    }
    if (uVar2 < 0x11) {
      if (uVar2 == 1) {
        pcVar1 = ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
        if (*(int *)(param_1 + 0x474) == 2) {
          return ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
        }
        if (*(int *)(param_1 + 0x474) != 8) {
          pcVar1 = (char *)0x50f201;
        }
        return pcVar1;
      }
      if (uVar2 != 2) {
        return (char *)0x0;
      }
      pcVar1 = " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      if (*(int *)(param_1 + 0x474) != 2) {
        pcVar1 = (char *)0x50f202;
      }
      return pcVar1;
    }
    if (uVar2 == 0x20) {
      return "MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    pcVar1 = "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    bVar3 = uVar2 == 0x40;
  }
  else {
    if (uVar2 == 0x10000) {
      return "iator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    if (uVar2 < 0x10001) {
      if (uVar2 == 0x100) {
        return "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      }
      pcVar1 = (char *)0x409600;
      bVar3 = uVar2 == 0x4000;
    }
    else {
      pcVar1 = "ator: %02x:%02x:%02x:%02x:%02x:%02x";
      bVar3 = uVar2 == 0x20000;
    }
  }
  if (!bVar3) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
