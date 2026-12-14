// 功能：QCA6125 补丁 0x529b0，使能位有效时申请 0xff 类型、长度 0x34 的消息，收集对象与统计字段后经 0x15110 提交。
// 名称：FUN_00118030
// 地址：0x118030
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x529b0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118030(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iStack_28;

  if ((*_DAT_00052b58 << 0x1c < 0) &&
     ((*(code *)*_DAT_00052b5c)(0xff,0x34), iVar5 = _DAT_00052b60, iStack_28 != 0)) {
    sVar2 = *(short *)(_DAT_00052b60 + 0x24);
    bVar1 = *(byte *)(param_1 + 0x20c);
    sVar3 = *(short *)(_DAT_00052b60 + 0x20);
    sVar4 = *(short *)(_DAT_00052b60 + 0x22);
    *(undefined1 *)(iStack_28 + 2) = 0x8d;
    *(undefined1 *)(iStack_28 + 3) = 3;
    *(undefined1 *)(iStack_28 + 4) = 0;
    *(undefined1 *)(iStack_28 + 5) = 0x30;
    func_0x000556ec(iStack_28 + 6,param_1 + 0x180);
    *(undefined1 *)(iStack_28 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
    *(undefined1 *)(iStack_28 + 0xd) = *(undefined1 *)(param_1 + 499);
    *(undefined1 *)(iStack_28 + 0xe) =
         *(undefined1 *)(_DAT_00052b54 + (uint)*(byte *)(param_1 + 0x2b5) * 0x10);
    *(undefined1 *)(iStack_28 + 0xf) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052b54 + 1);
    *(undefined1 *)(iStack_28 + 0x10) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052b54 + 2);
    *(undefined1 *)(iStack_28 + 0x11) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052b54 + 3);
    *(undefined1 *)(iStack_28 + 0x12) = *(undefined1 *)(param_1 + 0x105);
    uVar7 = (*(code *)*_DAT_00052b64)(*(undefined4 *)(param_1 + 0xd0));
    *(undefined1 *)(iStack_28 + 0x13) = uVar7;
    *(undefined1 *)(iStack_28 + 0x14) = *(undefined1 *)(_DAT_00052b68 + 8);
    *(undefined1 *)(iStack_28 + 0x15) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052b54 + 0xc);
    *(undefined1 *)(iStack_28 + 0x16) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052b54 + 0xd);
    *(undefined1 *)(iStack_28 + 0x17) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052b54 + 4);
    *(undefined1 *)(iStack_28 + 0x18) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052b54 + 5);
    *(undefined1 *)(iStack_28 + 0x19) = *(undefined1 *)(param_1 + 0x20e);
    *(undefined1 *)(iStack_28 + 0x1a) = *(undefined1 *)(param_1 + 0x20f);
    *(undefined1 *)(iStack_28 + 0x1b) = *(undefined1 *)(iVar5 + 8);
    iVar6 = _DAT_00052b6c;
    *(undefined1 *)(iStack_28 + 0x1c) = *(undefined1 *)(iVar5 + 9);
    *(undefined1 *)(iStack_28 + 0x1d) = *(undefined1 *)(iVar6 + 10);
    *(undefined1 *)(iStack_28 + 0x1e) = *(undefined1 *)(iVar6 + 0xb);
    *(ushort *)(iStack_28 + 0x1f) = sVar2 + (ushort)bVar1;
    *(short *)(iStack_28 + 0x21) = sVar3 + sVar4;
    *(undefined1 *)(iStack_28 + 0x23) = *(undefined1 *)(iVar5 + 0x14);
    *(undefined1 *)(iStack_28 + 0x24) = *(undefined1 *)(iVar5 + 0x15);
    *(undefined1 *)(iStack_28 + 0x25) = *(undefined1 *)(iVar5 + 0x16);
    *(undefined1 *)(iStack_28 + 0x26) = *(undefined1 *)(iVar5 + 0x17);
    *(undefined1 *)(iStack_28 + 0x27) = *(undefined1 *)(iVar5 + 0x18);
    *(undefined1 *)(iStack_28 + 0x28) = *(undefined1 *)(iVar5 + 0x19);
    *(undefined1 *)(iStack_28 + 0x29) = *(undefined1 *)(iVar5 + 0x1a);
    *(undefined1 *)(iStack_28 + 0x2a) = *(undefined1 *)(iVar5 + 0x1b);
    iVar5 = _DAT_00052b70;
    *(undefined1 *)(iStack_28 + 0x2b) = *(undefined1 *)(_DAT_00052b70 + 4);
    *(undefined1 *)(iStack_28 + 0x2c) = *(undefined1 *)(iVar5 + 5);
    *(undefined1 *)(iStack_28 + 0x2d) = *(undefined1 *)(iVar5 + 6);
    *(undefined1 *)(iStack_28 + 0x2e) = *(undefined1 *)(iVar5 + 7);
    *(undefined1 *)(iStack_28 + 0x2f) = *(undefined1 *)(param_1 + 0x208);
    *(undefined1 *)(iStack_28 + 0x30) = *(undefined1 *)(param_1 + 0x209);
    *(undefined1 *)(iStack_28 + 0x31) = *(undefined1 *)(param_1 + 0x20a);
    *(undefined1 *)(iStack_28 + 0x32) = *(undefined1 *)(param_1 + 0x20b);
    *(undefined1 *)(iStack_28 + 0x33) = *(undefined1 *)(iVar6 + 8);
    *(undefined1 *)(iStack_28 + 0x35) = *(undefined1 *)(iVar6 + 7);
    *(undefined1 *)(iStack_28 + 0x34) = *(undefined1 *)(iVar6 + 6);
    (*(code *)*_DAT_00052f70)(iStack_28);
  }
  return;
}
