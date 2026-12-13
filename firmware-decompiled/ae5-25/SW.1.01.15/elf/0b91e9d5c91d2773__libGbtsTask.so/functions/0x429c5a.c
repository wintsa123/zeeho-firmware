// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00429c5a
// 地址：0x429c5a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429c5a(int param_1)

{
  undefined1 uVar1;
  int local_18;

  if (_DAT_78080001 << 0x1b < 0) {
    (*_DAT_39080001)(0xff,0x32);
    if (local_18 != 0) {
      *(undefined1 *)(local_18 + 2) = 0x8d;
      *(undefined1 *)(local_18 + 3) = 4;
      *(undefined1 *)(local_18 + 4) = 0;
      *(undefined1 *)(local_18 + 5) = 0x2e;
      thunk_EXT_FUN_b403100a(local_18 + 6,param_1 + 0x180);
      *(undefined1 *)(local_18 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
      *(undefined1 *)(local_18 + 0xd) = *(undefined1 *)(param_1 + 499);
      *(undefined1 *)(local_18 + 0xe) = DAT_02f80005;
      *(undefined1 *)(local_18 + 0xf) = DAT_02f80006;
      *(undefined1 *)(local_18 + 0x10) = DAT_02f80007;
      *(undefined1 *)(local_18 + 0x11) = DAT_02f80008;
      *(undefined1 *)(local_18 + 0x12) = *(undefined1 *)(param_1 + 0x105);
      uVar1 = (*_DAT_ac400001)(*(undefined4 *)(param_1 + 0xd0));
      *(undefined1 *)(local_18 + 0x13) = uVar1;
      *(undefined1 *)(local_18 + 0x14) = DAT_02f80009;
      *(undefined1 *)(local_18 + 0x15) = DAT_02f8000a;
      *(undefined1 *)(local_18 + 0x16) = DAT_51100007;
      *(undefined1 *)(local_18 + 0x17) = DAT_51100008;
      *(undefined1 *)(local_18 + 0x18) = DAT_51100009;
      *(undefined1 *)(local_18 + 0x19) = DAT_5110000b;
      *(undefined1 *)(local_18 + 0x1a) = DAT_5110000a;
      *(undefined1 *)(local_18 + 0x1b) = DAT_5110000c;
      *(undefined1 *)(local_18 + 0x1c) = DAT_06010011;
      *(undefined1 *)(local_18 + 0x1d) = DAT_06010012;
      *(undefined1 *)(local_18 + 0x1e) = DAT_06010013;
      *(undefined1 *)(local_18 + 0x1f) = DAT_06010014;
      *(undefined1 *)(local_18 + 0x20) = DAT_06010015;
      *(undefined1 *)(local_18 + 0x21) = DAT_06010016;
      *(undefined1 *)(local_18 + 0x22) = DAT_06010017;
      *(undefined1 *)(local_18 + 0x23) = DAT_06010018;
      *(undefined1 *)(local_18 + 0x24) = DAT_06010019;
      *(undefined1 *)(local_18 + 0x25) = DAT_0601001a;
      *(undefined1 *)(local_18 + 0x26) = DAT_0601001b;
      *(undefined1 *)(local_18 + 0x27) = DAT_0601001c;
      *(undefined1 *)(local_18 + 0x28) = DAT_0601001d;
      *(undefined1 *)(local_18 + 0x29) = DAT_0601001e;
      *(undefined1 *)(local_18 + 0x2a) = DAT_0601001f;
      *(undefined1 *)(local_18 + 0x2b) = DAT_06010020;
      *(undefined1 *)(local_18 + 0x2c) = DAT_06010021;
      *(undefined1 *)(local_18 + 0x2d) = DAT_06010022;
      *(undefined1 *)(local_18 + 0x2e) = DAT_06010023;
      *(undefined1 *)(local_18 + 0x2f) = DAT_06010024;
      *(undefined1 *)(local_18 + 0x30) = DAT_06010005;
      *(undefined1 *)(local_18 + 0x31) = DAT_06010006;
      *(undefined1 *)(local_18 + 0x32) = DAT_06010007;
      *(undefined1 *)(local_18 + 0x33) = DAT_06010008;
      (*_DAT_01b40001)();
    }
  }
  return;
}
