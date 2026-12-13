// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004292da
// 地址：0x4292da
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004292da(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = *(ushort *)(param_1 + 0x2ae);
  _DAT_02f80021 = FUN_00429094(param_1,_DAT_02f80021);
  iVar2 = thunk_EXT_FUN_b403100a(&DAT_02f80005,&DAT_02f80007,2);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = (_DAT_02f80005 & 0xffff) >> 8;
  if (uVar3 == 0) {
    uVar3 = _DAT_02f80005 & 0xff;
    if (uVar3 == 4) {
      uVar1 = 0x10;
LAB_00429326:
      uVar4 = uVar4 & uVar1;
    }
    else {
      if (uVar3 == 0xb) {
        uVar1 = 0x800;
        goto LAB_00429326;
      }
      if (uVar3 != 0xf) goto LAB_0042935c;
      uVar4 = uVar4 & 0x8000;
    }
    if (uVar4 != 0) {
      if (DAT_02f80008 <= DAT_02f80006) {
        if (DAT_02f80008 != DAT_02f80006) {
          return;
        }
        if ((uint)DAT_02f80007 <= (_DAT_02f80005 & 0xff)) {
          return;
        }
      }
      goto LAB_0042933a;
    }
  }
  else if (uVar3 == 1) {
    uVar3 = _DAT_02f80005 & 0xff;
    if (uVar3 == 4) {
      uVar1 = 2;
    }
    else if (uVar3 == 8) {
      uVar1 = 4;
    }
    else if (uVar3 == 10) {
      uVar1 = 0x100;
    }
    else if (uVar3 == 0xb) {
      uVar1 = 0x200;
    }
    else if (uVar3 == 0xe) {
      uVar1 = 0x1000;
    }
    else {
      if (uVar3 != 0xf) goto LAB_0042935c;
      uVar1 = 0x2000;
    }
    goto LAB_00429326;
  }
LAB_0042935c:
  if ((DAT_02f80007 != 8) && (DAT_02f80007 != 4)) {
    (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x4000000);
    FUN_004291f6(param_1);
  }
LAB_0042933a:
  _DAT_02f80005 = CONCAT22(_DAT_02f80007,_DAT_7c440003);
  return;
}
