// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b46a
// 地址：0x10b46a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b46a(int param_1,int *param_2,undefined2 *param_3)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;

  iVar8 = param_1 * 0xe8;
  if ((*(char *)(iVar8 + _DAT_00000188 + 0xb0) != '\0') &&
     (*(int *)(param_1 * 0x7c + DAT_00057954 + 0x44) != -1)) {
    uVar3 = (*(code *)&SUB_705f6700)(_DAT_00000ae4);
    uVar5 = (*(byte *)(iVar8 + _DAT_00000188 + 0xb0) + 1) *
            (uint)*(ushort *)(iVar8 + _DAT_00000188 + 0x42) * 2;
    uVar6 = (uVar3 & 0xfffffffc) + 4 & 0xfffffff;
    uVar3 = *(uint *)(param_1 * 0x7c + DAT_00057954 + 0x44);
    if (0x1eb7 < uVar5) {
      uVar5 = 0x1eb7;
    }
    if ((uVar6 - uVar3 & 0xfffffff) < 0x8000000) {
      uVar3 = uVar3 + uVar5 & 0xfffffff;
    }
    if ((0x7ffffff < (uVar6 - uVar3 & 0xfffffff)) && (iVar4 = uVar3 - uVar6, iVar4 != 0))
    goto LAB_0010b4fe;
  }
  cVar1 = *(char *)(iVar8 + _DAT_00000188 + 0x4e);
  if (cVar1 == '\x02') {
    iVar4 = 0x18;
  }
  else if (cVar1 == '\x03') {
    iVar4 = 0xc;
  }
  else {
    iVar4 = 8;
  }
LAB_0010b4fe:
  *param_2 = iVar4;
  iVar4 = FUN_00116896(*(undefined1 *)(iVar8 + _DAT_00000188 + 0x59));
  uVar3 = (uint)*(ushort *)(iVar8 + _DAT_00000188 + 0x30);
  cVar1 = *(char *)(iVar8 + _DAT_00000188 + 0x45);
  if (((cVar1 == '\x02') || (cVar1 == '\t')) || (cVar1 == '\n')) {
    uVar3 = 0;
  }
  uVar3 = iVar4 + uVar3;
  if (0xff < uVar3) {
    uVar3 = 0xff;
  }
  if (((cVar1 == '\x03') || (cVar1 == '\a')) || (cVar1 == '\b')) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0xd2;
  }
  uVar2 = FUN_0010b438(param_1,uVar3,uVar7);
  *param_3 = uVar2;
  return;
}
