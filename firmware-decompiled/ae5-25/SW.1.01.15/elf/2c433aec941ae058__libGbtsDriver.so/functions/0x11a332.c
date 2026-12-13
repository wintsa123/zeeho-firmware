// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011a332
// 地址：0x11a332
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0011a332(undefined4 param_1)

{
  char cVar1;

  if ((uint)DAT_00059104 < (uint)DAT_00059105) {
    cVar1 = '\b' - DAT_00059105;
  }
  else {
    cVar1 = -DAT_00059105;
  }
  if ((char)(DAT_00059104 + cVar1) < '\b') {
    *(undefined4 *)(&UNK_00059108 + (uint)DAT_00059104 * 4) = param_1;
    DAT_00059106 = DAT_00059106 + '\x01';
    DAT_00059104 = DAT_00059104 + 1 & 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
