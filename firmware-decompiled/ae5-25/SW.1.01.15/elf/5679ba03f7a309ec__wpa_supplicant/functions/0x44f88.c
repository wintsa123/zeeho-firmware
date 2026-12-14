// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00044f30，使用字符串 "P: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00044f88
// 地址：0x44f88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00044f88(void)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)FUN_00044f30();
  if (pcVar1 == "P: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 1;
  }
  else if (pcVar1 == " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 8;
  }
  else if (pcVar1 == "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x10;
  }
  else if (pcVar1 == "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x20;
  }
  else if (pcVar1 == "nitiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x40;
  }
  else if (pcVar1 == "tiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x200;
  }
  else if (pcVar1 == "itiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x100;
  }
  else if (pcVar1 == "iator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x800;
  }
  else if (pcVar1 == "ator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x1000;
  }
  else if (pcVar1 == "tor: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x2000;
  }
  else if (pcVar1 == "Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
