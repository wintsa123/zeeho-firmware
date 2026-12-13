// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011a2d4
// 地址：0x11a2d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0011a2d4(int *param_1)

{
  char cVar1;

  if (*param_1 == 0x100) {
    (*(code *)0)(0xb);
    while( true ) {
      if ((uint)DAT_00059104 < (uint)DAT_00059105) {
        cVar1 = '\b' - DAT_00059105;
      }
      else {
        cVar1 = -DAT_00059105;
      }
      if ((char)(DAT_00059104 + cVar1) < '\x01') break;
      FUN_00119754(*(undefined4 *)(&UNK_00059108 + (uint)DAT_00059105 * 4));
      DAT_00059106 = DAT_00059106 + -1;
      DAT_00059105 = DAT_00059105 + 1 & 7;
    }
    FUN_000b0012(0xb,0x120d88);
    (*(code *)0x73d)(0xb);
  }
  return;
}
