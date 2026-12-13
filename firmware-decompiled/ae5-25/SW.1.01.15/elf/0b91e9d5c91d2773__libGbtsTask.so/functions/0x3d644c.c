// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003d644c
// 地址：0x3d644c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d644c(void)

{
  uint extraout_r1;
  longlong lVar1;
  char local_20 [28];

  func_0x00513784(local_20);
  lVar1 = (ulonglong)extraout_r1 << 0x20;
  if (local_20[0] != '\0') {
    lVar1 = (*_DAT_57a40004)(local_20);
  }
  *(short *)(*(ushort *)((int)((ulonglong)lVar1 >> 0x20) * 0x2000000 + 0x12) + 0x32) =
       (short)((int)lVar1 << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
