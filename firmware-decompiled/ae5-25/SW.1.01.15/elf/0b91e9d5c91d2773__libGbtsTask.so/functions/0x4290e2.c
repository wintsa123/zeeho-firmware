// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004290e2
// 地址：0x4290e2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004290e2(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = 0;
  if (((((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
       ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) &&
      (iVar3 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
      *(int *)(&DAT_02600011 + iVar3) != *(int *)(iVar3 + 0x2600015))) &&
     (*(short *)(iVar3 + 0x260001b) == 0)) {
    uVar2 = (*_DAT_01630001)(param_1);
    if ((uVar2 & 0xff) != 0) {
      uVar5 = thunk_EXT_FUN_b403100a((uVar2 & 0xff) * 100,DAT_8fac4051);
    }
  }
  DAT_8fac404b = ((DAT_79980000 - DAT_8fac404d) + -1) * '\n';
  uVar6 = (uint)DAT_8fac404b;
  uVar2 = (uint)DAT_8fac404e;
  iVar3 = thunk_EXT_FUN_b403100a(param_2 * uVar2,100);
  uVar2 = iVar3 + uVar2;
  uVar4 = uVar2 & 0xff;
  DAT_8fac404a = (byte)uVar2;
  uVar2 = (uint)DAT_79980005;
  if ((uVar2 + 5 < uVar4) || ((-1 < (int)(uVar2 - 5) && ((int)uVar4 < (int)(uVar2 - 5))))) {
    if ((uVar2 < 0x5a) || ((uVar2 <= uVar4 || (3 < DAT_79980006)))) {
      DAT_79980006 = 0;
      DAT_79980005 = DAT_8fac404a;
    }
    else {
      DAT_8fac404a = DAT_79980005 - (DAT_79980006 + 1) * DAT_8fac404f;
      DAT_79980006 = DAT_79980006 + 1;
    }
    if (DAT_09f00005 < 2) {
      uVar2 = (uint)DAT_8fac404c;
      bVar1 = DAT_8fac404a;
    }
    else {
      uVar2 = (uint)DAT_8fac404a << 1;
      bVar1 = DAT_8fac404c;
    }
    uVar2 = uVar6 + bVar1 + uVar2;
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
    if (DAT_09f00014 != '\0') {
      uVar2 = uVar2 + 10;
    }
  }
  else {
    if (uVar5 <= uVar2 + 5) {
      return;
    }
    DAT_79980005 = (byte)uVar5;
    uVar2 = uVar6 + DAT_8fac404c + uVar5;
    if (DAT_39200014 != '\0') {
      uVar2 = uVar2 + 10;
    }
  }
  if (uVar2 < 0x65) {
    uVar2 = uVar2 & 0xff;
  }
  else {
    uVar2 = 100;
  }
  FUN_003fc162(param_1,*(undefined1 *)(param_1 + 0x1f2),uVar2);
  return;
}
