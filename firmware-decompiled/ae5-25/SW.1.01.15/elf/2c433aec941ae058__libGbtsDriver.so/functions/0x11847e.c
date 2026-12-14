// 功能：QCA6125 补丁 0x52dfe，采集多个共享记录中的半字和字节字段，组装长度 0x26 的 0x60e 报告后提交。
// 名称：FUN_0011847e
// 地址：0x11847e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52dfe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011847e(void)

{
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;

  uStack_34 = *(undefined2 *)(_DAT_00052fbc + 0x1c);
  uStack_32 = *(undefined2 *)(_DAT_00052fbc + 0x3c);
  uStack_30 = *(undefined2 *)(_DAT_00052fc0 + 0x12);
  uStack_2e = *(undefined2 *)(_DAT_00052fbc + 0x3a);
  uStack_2c = *(undefined2 *)(_DAT_00052fc0 + 8);
  uStack_2a = *(undefined2 *)(_DAT_00052fbc + 0x1e);
  uStack_28 = *(undefined2 *)(_DAT_00052fbc + 0x20);
  uStack_26 = *(undefined2 *)(_DAT_00052fbc + 0x22);
  uStack_24 = *(undefined2 *)(_DAT_00052fbc + 0x24);
  uStack_22 = *(undefined2 *)(_DAT_00052fbc + 0x26);
  uStack_20 = *(undefined2 *)(_DAT_00052fbc + 0x28);
  uStack_1e = *(undefined2 *)(_DAT_00052fbc + 0x2a);
  uStack_1c = *(undefined2 *)(_DAT_00052fbc + 0x2c);
  uStack_1a = *(undefined1 *)(_DAT_00052fc4 + 0xe);
  uStack_19 = *(undefined1 *)(_DAT_00052fc4 + 0x10);
  uStack_18 = *(undefined1 *)(_DAT_00052fc4 + 0x11);
  uStack_17 = *(undefined1 *)(_DAT_00052fc4 + 0x12);
  uStack_16 = *(undefined1 *)(_DAT_00052fc4 + 0x13);
  uStack_15 = *(undefined1 *)(_DAT_00052fc4 + 0x14);
  uStack_14 = *(undefined1 *)(_DAT_00052fc4 + 0x15);
  uStack_13 = *_DAT_00052fc8;
  uStack_12 = *_DAT_00052fcc;
  uStack_11 = *_DAT_00052fd0;
  uStack_10 = *_DAT_00052fd4;
  (*(code *)*_DAT_00052fdc)(_DAT_00052fd8,2,0,&uStack_34,0x26);
  return;
}
