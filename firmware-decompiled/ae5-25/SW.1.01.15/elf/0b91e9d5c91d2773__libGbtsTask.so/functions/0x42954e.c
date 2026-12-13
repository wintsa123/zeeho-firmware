// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042954e
// 地址：0x42954e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042954e(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  int local_28;

  if ((_DAT_78080005 << 0x1c < 0) && ((*_DAT_85380001)(0xff,0x34), local_28 != 0)) {
    sVar3 = _DAT_39080029 + (ushort)*(byte *)(param_1 + 0x20c);
    sVar1 = _DAT_39080025 + _DAT_39080027;
    *(undefined1 *)(local_28 + 2) = 0x8d;
    *(undefined1 *)(local_28 + 3) = 3;
    *(undefined1 *)(local_28 + 4) = 0;
    *(undefined1 *)(local_28 + 5) = 0x30;
    thunk_EXT_FUN_b403100a(local_28 + 6,param_1 + 0x180);
    *(undefined1 *)(local_28 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
    *(undefined1 *)(local_28 + 0xd) = *(undefined1 *)(param_1 + 499);
    *(undefined1 *)(local_28 + 0xe) = (&DAT_8f6c0001)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined1 *)(local_28 + 0xf) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + 0x78080006);
    *(undefined1 *)(local_28 + 0x10) = (&DAT_78080007)[(uint)*(byte *)(param_1 + 0x2b5) * 0x10];
    *(undefined1 *)(local_28 + 0x11) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + 0x78080008);
    *(undefined1 *)(local_28 + 0x12) = *(undefined1 *)(param_1 + 0x105);
    uVar2 = (*_DAT_7c640001)(*(undefined4 *)(param_1 + 0xd0));
    *(undefined1 *)(local_28 + 0x13) = uVar2;
    *(undefined1 *)(local_28 + 0x14) = DAT_8558000d;
    *(undefined1 *)(local_28 + 0x15) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + -0x7093fff3);
    *(undefined1 *)(local_28 + 0x16) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + -0x7093fff2);
    *(undefined1 *)(local_28 + 0x17) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + -0x7093fffb);
    *(undefined1 *)(local_28 + 0x18) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + -0x7093fffa);
    *(undefined1 *)(local_28 + 0x19) = *(undefined1 *)(param_1 + 0x20e);
    *(undefined1 *)(local_28 + 0x1a) = *(undefined1 *)(param_1 + 0x20f);
    *(undefined1 *)(local_28 + 0x1b) = DAT_3908000d;
    *(undefined1 *)(local_28 + 0x1c) = DAT_3908000e;
    *(undefined1 *)(local_28 + 0x1d) = DAT_b570000f;
    *(undefined1 *)(local_28 + 0x1e) = DAT_b5700010;
    *(short *)(local_28 + 0x1f) = sVar3;
    *(short *)(local_28 + 0x21) = sVar1;
    *(undefined1 *)(local_28 + 0x23) = DAT_39080019;
    *(undefined1 *)(local_28 + 0x24) = DAT_3908001a;
    *(undefined1 *)(local_28 + 0x25) = DAT_3908001b;
    *(undefined1 *)(local_28 + 0x26) = DAT_3908001c;
    *(undefined1 *)(local_28 + 0x27) = DAT_3908001d;
    *(undefined1 *)(local_28 + 0x28) = DAT_3908001e;
    *(undefined1 *)(local_28 + 0x29) = DAT_3908001f;
    *(undefined1 *)(local_28 + 0x2a) = DAT_39080020;
    *(undefined1 *)(local_28 + 0x2b) = DAT_49fe0005;
    *(undefined1 *)(local_28 + 0x2c) = DAT_49fe0006;
    *(undefined1 *)(local_28 + 0x2d) = DAT_49fe0007;
    *(undefined1 *)(local_28 + 0x2e) = DAT_49fe0008;
    *(undefined1 *)(local_28 + 0x2f) = *(undefined1 *)(param_1 + 0x208);
    *(undefined1 *)(local_28 + 0x30) = *(undefined1 *)(param_1 + 0x209);
    *(undefined1 *)(local_28 + 0x31) = *(undefined1 *)(param_1 + 0x20a);
    *(undefined1 *)(local_28 + 0x32) = *(undefined1 *)(param_1 + 0x20b);
    *(undefined1 *)(local_28 + 0x33) = DAT_b570000d;
    *(undefined1 *)(local_28 + 0x35) = DAT_b570000c;
    *(undefined1 *)(local_28 + 0x34) = DAT_b570000b;
    (*_DAT_5110e040)(local_28);
  }
  return;
}
