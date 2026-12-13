// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004003c2
// 地址：0x4003c2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004003c2(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 local_18;
  undefined1 uStack_17;

  uVar5 = DAT_fd530008;
  uVar4 = _DAT_aa240025;
  uVar3 = DAT_aa040009;
  uVar2 = DAT_aa040004;
  uVar1 = DAT_08d40019;
  iVar6 = (*_DAT_51140000)(&DAT_51140000,0x13);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 5) = 0;
    *(undefined1 *)(iVar6 + 6) = uVar3;
    *(undefined1 *)(iVar6 + 7) = 1;
    local_18 = (undefined1)uVar4;
    *(undefined1 *)(iVar6 + 8) = local_18;
    uStack_17 = (undefined1)((uint)uVar4 >> 8);
    *(undefined1 *)(iVar6 + 9) = uStack_17;
    *(undefined1 *)(iVar6 + 10) = uVar1;
    *(undefined1 *)(iVar6 + 0xb) = 1;
    *(undefined1 *)(iVar6 + 0xc) = uVar2;
    *(undefined1 *)(iVar6 + 0xd) = 1;
    *(undefined1 *)(iVar6 + 0xe) = 0x61;
    *(undefined1 *)(iVar6 + 0xf) = 0;
    *(undefined1 *)(iVar6 + 0x10) = uVar5;
    *(undefined1 *)(iVar6 + 0x11) = 0;
    *(undefined1 *)(iVar6 + 0x12) = 1;
    *(undefined1 *)(iVar6 + 0x13) = 0;
    *(undefined1 *)(iVar6 + 0x14) = 0x1f;
    (*_DAT_51100001)();
  }
  return;
}
