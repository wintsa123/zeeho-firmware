// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cfd64
// 地址：0xcfd64
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000cfd6e) */
/* WARNING: Switch with 1 destination removed at 0x000cfd9a */
/* WARNING: Exceeded maximum restarts with more pending */

void FUN_000cfd64(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    if ((byte)(&uRam00026b48)[uVar1 * 8] == param_1) {
      uRam00026b48 = 8;
      puRam00026b4c = &LAB_f7ef6818;
      uRam00026b50 = 0xd0;
      uRam00026b54 = 0x3afcf8df;
      uRam00026b58 = 0x7b;
      uRam00026b5c = 0xf8c32b80;
      uRam00026b60 = 0x78;
      uRam00026b64 = 0x3af0f8df;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uRam00026b48 = 8;
  puRam00026b4c = &LAB_f7ef6818;
  uRam00026b50 = 0xd0;
  uRam00026b54 = 0x3afcf8df;
  uRam00026b58 = 0x7b;
  uRam00026b5c = 0xf8c32b80;
  uRam00026b60 = 0x78;
  uRam00026b64 = 0x3af0f8df;
  return;
}
