// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042a27e
// 地址：0x42a27e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a27e(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  int local_24 [3];
  int iStack_18;
  undefined4 local_14;

  iVar3 = *(int *)(param_1 * 8 + 0x78080000);
  if ((param_2 & 0xffff) == 2) {
    if (-1 < _DAT_51080005 << 0x1d) {
      return;
    }
  }
  else {
    if ((param_2 & 0xffff) != 5) {
      return;
    }
    if (-1 < _DAT_51080005 << 0x1a) {
      return;
    }
  }
  bVar4 = *(short *)(iVar3 + 0x1fc) != 0;
  if ((uint)*(ushort *)(iVar3 + 0x1fe) + (uint)*(ushort *)(iVar3 + 0x200) != 0) {
    bVar4 = bVar4 | 2;
  }
  if (*(short *)(iVar3 + 0x204) != 0) {
    bVar4 = bVar4 | 4;
  }
  if (*(char *)(iVar3 + 0x20d) != '\0') {
    bVar4 = bVar4 | 0x10;
  }
  iStack_18 = param_1;
  local_14 = param_2;
  (*_DAT_39200001)(0xff,0x34,local_24);
  if (local_24[0] != 0) {
    uVar2 = (*_DAT_39080001)();
    *(undefined1 *)(local_24[0] + 2) = 0x8d;
    *(undefined1 *)(local_24[0] + 3) = (undefined1)local_14;
    *(undefined1 *)(local_24[0] + 4) = local_14._1_1_;
    *(undefined1 *)(local_24[0] + 5) = 0x30;
    thunk_EXT_FUN_b403100a(local_24[0] + 6,iVar3 + 0x180);
    *(undefined1 *)(local_24[0] + 0xc) = *(undefined1 *)(iVar3 + 0x1f2);
    *(undefined1 *)(local_24[0] + 0xd) = *(undefined1 *)(iVar3 + 499);
    *(byte *)(local_24[0] + 0xe) = bVar4;
    *(undefined1 *)(local_24[0] + 0xf) = 0;
    *(undefined1 *)(local_24[0] + 0x10) = 0;
    *(undefined1 *)(local_24[0] + 0x11) = 0;
    *(undefined1 *)(local_24[0] + 0x12) = *(undefined1 *)(iVar3 + 0x105);
    uVar1 = (*_DAT_744a0001)(*(undefined4 *)(iVar3 + 0xd0));
    *(undefined1 *)(local_24[0] + 0x13) = uVar1;
    local_38 = (undefined1)uVar2;
    *(undefined1 *)(local_24[0] + 0x14) = local_38;
    uStack_37 = (undefined1)((uint)uVar2 >> 8);
    *(undefined1 *)(local_24[0] + 0x15) = uStack_37;
    uStack_36 = (undefined1)((uint)uVar2 >> 0x10);
    *(undefined1 *)(local_24[0] + 0x16) = uStack_36;
    uStack_35 = (undefined1)((uint)uVar2 >> 0x18);
    *(undefined1 *)(local_24[0] + 0x17) = uStack_35;
    *(undefined1 *)(local_24[0] + 0x18) = *(undefined1 *)(*(int *)(iVar3 + 0x164) + 0x14);
    *(undefined1 *)(local_24[0] + 0x19) = *(undefined1 *)(*(int *)(iVar3 + 0x164) + 0x15);
    *(undefined1 *)(local_24[0] + 0x1a) = *(undefined1 *)(*(int *)(iVar3 + 0x164) + 0x16);
    *(undefined1 *)(local_24[0] + 0x1b) = *(undefined1 *)(*(int *)(iVar3 + 0x164) + 0x17);
    *(undefined1 *)(local_24[0] + 0x1c) = *(undefined1 *)(iVar3 + 0x168);
    *(undefined1 *)(local_24[0] + 0x1d) = *(undefined1 *)(iVar3 + 0x169);
    *(undefined1 *)(local_24[0] + 0x1e) = *(undefined1 *)(iVar3 + 0x16a);
    *(undefined1 *)(local_24[0] + 0x1f) = *(undefined1 *)(iVar3 + 0x16b);
    *(undefined1 *)(local_24[0] + 0x20) = *(undefined1 *)(iVar3 + 0x1e6);
    *(undefined1 *)(local_24[0] + 0x21) = *(undefined1 *)(*(int *)(iVar3 + 0x164) + 0x1d);
    *(undefined1 *)(local_24[0] + 0x22) = *(undefined1 *)(iVar3 + 0x170);
    *(undefined1 *)(local_24[0] + 0x23) = *(undefined1 *)(iVar3 + 0x171);
    *(undefined1 *)(local_24[0] + 0x24) = *(undefined1 *)(iVar3 + 0x21c);
    *(undefined1 *)(local_24[0] + 0x25) = *(undefined1 *)(iVar3 + 0x21d);
    *(undefined1 *)(local_24[0] + 0x26) = *(undefined1 *)(iVar3 + 0x21e);
    *(undefined1 *)(local_24[0] + 0x27) = *(undefined1 *)(iVar3 + 0x21f);
    *(undefined1 *)(local_24[0] + 0x28) = *(undefined1 *)(iVar3 + 0x1f8);
    *(undefined1 *)(local_24[0] + 0x29) = *(undefined1 *)(iVar3 + 0x1f9);
    *(undefined1 *)(local_24[0] + 0x2a) = *(undefined1 *)(iVar3 + 0x1fa);
    *(undefined1 *)(local_24[0] + 0x2b) = *(undefined1 *)(iVar3 + 0x1fb);
    *(undefined1 *)(local_24[0] + 0x2c) = *(undefined1 *)(iVar3 + 0x1fc);
    *(undefined1 *)(local_24[0] + 0x2d) = *(undefined1 *)(iVar3 + 0x1fd);
    *(undefined1 *)(local_24[0] + 0x2e) = *(undefined1 *)(iVar3 + 0x1fe);
    *(undefined1 *)(local_24[0] + 0x2f) = *(undefined1 *)(iVar3 + 0x1ff);
    *(undefined1 *)(local_24[0] + 0x30) = *(undefined1 *)(iVar3 + 0x200);
    *(undefined1 *)(local_24[0] + 0x31) = *(undefined1 *)(iVar3 + 0x201);
    *(undefined1 *)(local_24[0] + 0x32) = *(undefined1 *)(iVar3 + 0x202);
    *(undefined1 *)(local_24[0] + 0x33) = *(undefined1 *)(iVar3 + 0x203);
    *(undefined1 *)(local_24[0] + 0x34) = *(undefined1 *)(iVar3 + 0x204);
    *(undefined1 *)(local_24[0] + 0x35) = *(undefined1 *)(iVar3 + 0x205);
    (*_DAT_3b580001)();
  }
  return;
}
