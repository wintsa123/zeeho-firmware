// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c4f2e
// 地址：0xc4f2e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000c4f2e(void)

{
  uint extraout_r1;
  longlong lVar1;
  char local_20 [28];

  func_0x00202266(local_20);
  lVar1 = (ulonglong)extraout_r1 << 0x20;
  if (local_20[0] != '\0') {
    lVar1 = (*(code *)&SUB_68092000)(local_20);
  }
  *(short *)(*(ushort *)((int)((ulonglong)lVar1 >> 0x20) * 0x2000000 + 0x12) + 0x32) =
       (short)((int)lVar1 << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
