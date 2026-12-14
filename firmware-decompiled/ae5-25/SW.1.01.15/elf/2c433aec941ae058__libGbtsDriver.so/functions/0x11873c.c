// 功能：QCA6125 补丁 0x530bc，在使能条件下申请类型 0xff、长度 0x32 的消息，填写 0x8d 和子类型 4 并附加统计数据。
// 名称：FUN_0011873c
// 地址：0x11873c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x530bc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011873c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 uVar3;
  int iStack_18;

  if (*_DAT_00053408 << 0x1b < 0) {
    (*(code *)*_DAT_0005340c)(0xff,0x32);
    if (iStack_18 != 0) {
      *(undefined1 *)(iStack_18 + 2) = 0x8d;
      *(undefined1 *)(iStack_18 + 3) = 4;
      *(undefined1 *)(iStack_18 + 4) = 0;
      *(undefined1 *)(iStack_18 + 5) = 0x2e;
      func_0x000556ec(iStack_18 + 6,param_1 + 0x180);
      *(undefined1 *)(iStack_18 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
      puVar1 = _DAT_000533f8;
      *(undefined1 *)(iStack_18 + 0xd) = *(undefined1 *)(param_1 + 499);
      *(undefined1 *)(iStack_18 + 0xe) = *puVar1;
      *(undefined1 *)(iStack_18 + 0xf) = puVar1[1];
      *(undefined1 *)(iStack_18 + 0x10) = puVar1[2];
      *(undefined1 *)(iStack_18 + 0x11) = puVar1[3];
      *(undefined1 *)(iStack_18 + 0x12) = *(undefined1 *)(param_1 + 0x105);
      uVar3 = (*(code *)*_DAT_00053410)(*(undefined4 *)(param_1 + 0xd0));
      *(undefined1 *)(iStack_18 + 0x13) = uVar3;
      *(undefined1 *)(iStack_18 + 0x14) = puVar1[4];
      *(undefined1 *)(iStack_18 + 0x15) = puVar1[5];
      iVar2 = _DAT_00053414;
      *(undefined1 *)(iStack_18 + 0x16) = *(undefined1 *)(_DAT_00053414 + 6);
      *(undefined1 *)(iStack_18 + 0x17) = *(undefined1 *)(iVar2 + 7);
      *(undefined1 *)(iStack_18 + 0x18) = *(undefined1 *)(iVar2 + 8);
      *(undefined1 *)(iStack_18 + 0x19) = *(undefined1 *)(iVar2 + 10);
      *(undefined1 *)(iStack_18 + 0x1a) = *(undefined1 *)(iVar2 + 9);
      puVar1 = _DAT_000533ec;
      *(undefined1 *)(iStack_18 + 0x1b) = *(undefined1 *)(iVar2 + 0xb);
      *(undefined1 *)(iStack_18 + 0x1c) = puVar1[0xc];
      *(undefined1 *)(iStack_18 + 0x1d) = puVar1[0xd];
      *(undefined1 *)(iStack_18 + 0x1e) = puVar1[0xe];
      *(undefined1 *)(iStack_18 + 0x1f) = puVar1[0xf];
      *(undefined1 *)(iStack_18 + 0x20) = puVar1[0x10];
      *(undefined1 *)(iStack_18 + 0x21) = puVar1[0x11];
      *(undefined1 *)(iStack_18 + 0x22) = puVar1[0x12];
      *(undefined1 *)(iStack_18 + 0x23) = puVar1[0x13];
      *(undefined1 *)(iStack_18 + 0x24) = puVar1[0x14];
      *(undefined1 *)(iStack_18 + 0x25) = puVar1[0x15];
      *(undefined1 *)(iStack_18 + 0x26) = puVar1[0x16];
      *(undefined1 *)(iStack_18 + 0x27) = puVar1[0x17];
      *(undefined1 *)(iStack_18 + 0x28) = puVar1[0x18];
      *(undefined1 *)(iStack_18 + 0x29) = puVar1[0x19];
      *(undefined1 *)(iStack_18 + 0x2a) = puVar1[0x1a];
      *(undefined1 *)(iStack_18 + 0x2b) = puVar1[0x1b];
      *(undefined1 *)(iStack_18 + 0x2c) = puVar1[0x1c];
      *(undefined1 *)(iStack_18 + 0x2d) = puVar1[0x1d];
      *(undefined1 *)(iStack_18 + 0x2e) = puVar1[0x1e];
      *(undefined1 *)(iStack_18 + 0x2f) = puVar1[0x1f];
      *(undefined1 *)(iStack_18 + 0x30) = *puVar1;
      *(undefined1 *)(iStack_18 + 0x31) = puVar1[1];
      *(undefined1 *)(iStack_18 + 0x32) = puVar1[2];
      *(undefined1 *)(iStack_18 + 0x33) = puVar1[3];
      (*(code *)*_DAT_00053418)();
    }
  }
  return;
}
