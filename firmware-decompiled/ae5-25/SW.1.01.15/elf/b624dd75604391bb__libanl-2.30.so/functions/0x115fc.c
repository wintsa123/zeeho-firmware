// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000115fc
// 地址：0x115fc
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_000115fc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if (param_2 == 0) {
LAB_00011652:
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = param_2 + -1;
    do {
      while( true ) {
        iVar2 = ((iVar4 + iVar3) / 2) * 8;
        iVar5 = param_1 + iVar2;
        uVar6 = FUN_000115e8(iVar5);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if (param_2 + -1 != iVar1) break;
        if ((uint)uVar6 <= param_3) {
          return iVar5;
        }
LAB_0001164a:
        iVar3 = iVar1 + -1;
        if (iVar4 == iVar1) goto LAB_00011652;
      }
      if (param_3 < (uint)uVar6) goto LAB_0001164a;
      uVar6 = FUN_000115e8(param_1 + iVar2 + 8);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while ((int)uVar6 - 1U < param_3);
  }
  return iVar5;
}
