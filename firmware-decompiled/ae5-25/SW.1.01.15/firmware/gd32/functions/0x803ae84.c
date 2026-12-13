// 功能：功能未能确认；检查 uVar1 < 0x21；调用 0x803ae28、0x803ae10、0x801db44。
// 名称：FUN_0803ae84
// 地址：0x803ae84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803ae84(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_2c [35];
  char local_9;

  uVar1 = FUN_0803ae28();
  if (uVar1 < 0x21) {
    if (uVar1 < 5) {
      return;
    }
  }
  else {
    uVar1 = 0x20;
  }
  iVar2 = FUN_0803ae10(&local_9,auStack_2c,uVar1);
  if (iVar2 == 0) {
    if (local_9 == '\x01') {
      FUN_0801db44(0xfb,auStack_2c,uVar1 & 0xff);
      FUN_0803ae38(0);
    }
    else if (local_9 == '\x02') {
      FUN_0802935c(auStack_2c,uVar1);
      FUN_0803ae38(0);
    }
    else if (local_9 == '\0') {
      FUN_08030034(auStack_2c,uVar1 & 0xff);
    }
  }
  return;
}
