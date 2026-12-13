// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011873c
// 地址：0x11873c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0011873c(int param_1)

{
  undefined1 uVar1;
  int local_18;

  if (DAT_00057808 << 0x1b < 0) {
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xff,0x32);
    if (local_18 != 0) {
      *(undefined1 *)(local_18 + 2) = 0x8d;
      *(undefined1 *)(local_18 + 3) = 4;
      *(undefined1 *)(local_18 + 4) = 0;
      *(undefined1 *)(local_18 + 5) = 0x2e;
      thunk_EXT_FUN_100baa98(local_18 + 6,param_1 + 0x180);
      *(undefined1 *)(local_18 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
      *(undefined1 *)(local_18 + 0xd) = *(undefined1 *)(param_1 + 499);
      *(undefined1 *)(local_18 + 0xe) = (undefined1)DAT_00058f5c;
      *(undefined1 *)(local_18 + 0xf) = DAT_00058f5c._1_1_;
      *(undefined1 *)(local_18 + 0x10) = DAT_00058f5c._2_1_;
      *(undefined1 *)(local_18 + 0x11) = DAT_00058f5c._3_1_;
      *(undefined1 *)(local_18 + 0x12) = *(undefined1 *)(param_1 + 0x105);
      uVar1 = (*(code *)0x6400656d)(*(undefined4 *)(param_1 + 0xd0));
      *(undefined1 *)(local_18 + 0x13) = uVar1;
      *(undefined1 *)(local_18 + 0x14) = (undefined1)DAT_00058f60;
      *(undefined1 *)(local_18 + 0x15) = DAT_00058f60._1_1_;
      *(undefined1 *)(local_18 + 0x16) = 0x7b;
      *(undefined1 *)(local_18 + 0x17) = 0x44;
      *(undefined1 *)(local_18 + 0x18) = 0xd3;
      *(undefined1 *)(local_18 + 0x19) = 0x48;
      *(undefined1 *)(local_18 + 0x1a) = 0xf8;
      *(undefined1 *)(local_18 + 0x1b) = 0x31;
      *(undefined1 *)(local_18 + 0x1c) = DAT_00058f98;
      *(undefined1 *)(local_18 + 0x1d) = 0xb3;
      *(undefined1 *)(local_18 + 0x1e) = 0x20;
      *(undefined1 *)(local_18 + 0x1f) = 0xe8;
      *(undefined1 *)(local_18 + 0x20) = DAT_00058f9c;
      *(undefined1 *)(local_18 + 0x21) = 0xdb;
      *(undefined1 *)(local_18 + 0x22) = 0;
      *(undefined1 *)(local_18 + 0x23) = 0x65;
      *(undefined1 *)(local_18 + 0x24) = DAT_00058fa0;
      *(undefined1 *)(local_18 + 0x25) = 0x78;
      *(undefined1 *)(local_18 + 0x26) = 0x12;
      *(undefined1 *)(local_18 + 0x27) = 0x80;
      *(undefined1 *)(local_18 + 0x28) = DAT_00058fa4;
      *(undefined1 *)(local_18 + 0x29) = 0;
      *(undefined1 *)(local_18 + 0x2a) = 0;
      *(undefined1 *)(local_18 + 0x2b) = 0x80;
      *(undefined1 *)(local_18 + 0x2c) = DAT_00058fa8;
      *(undefined1 *)(local_18 + 0x2d) = 0xa0;
      *(undefined1 *)(local_18 + 0x2e) = 0;
      *(undefined1 *)(local_18 + 0x2f) = 0xb0;
      *(undefined1 *)(local_18 + 0x30) = DAT_00058f8c;
      *(undefined1 *)(local_18 + 0x31) = 0x32;
      *(undefined1 *)(local_18 + 0x32) = 0x40;
      *(undefined1 *)(local_18 + 0x33) = 0x32;
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
    }
  }
  return;
}
