// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9ed0
// 地址：0x3f9ed0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003f9ed0(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  *(undefined1 *)param_2 = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)(param_1 + 0xf);
  uVar4 = *param_2;
  *param_2 = uVar4 & 0xfff;
  iVar5 = (*_DAT_52180005)(uVar4 & 0xfff,param_3,_DAT_52180005,param_4,param_4);
  if (iVar5 != 0) {
    FUN_003f9e46(2,iVar5,0xff,*param_2);
    return iVar5;
  }
  cVar1 = *(char *)(param_1 + 4);
  if (*(char *)(param_1 + 6) != cVar1) {
    FUN_003f9e46(1,0x12);
    return 0x12;
  }
  cVar2 = *(char *)(param_1 + 0x15);
  cVar3 = *(char *)(param_1 + 0x14);
  if (cVar2 == '\0') {
    if (cVar1 == '\v') goto LAB_003f9f3a;
  }
  else if (cVar1 != '\v') {
LAB_003f9f3a:
    FUN_003f9e46(0xc,0x12,cVar2);
    return 0x12;
  }
  iVar6 = FUN_003f91fe();
  iVar5 = 0;
  if (iVar6 == 0) {
    if (cVar2 == '\0' && cVar3 == '\0') {
      FUN_003f9e46(0xd,0x12,cVar2,cVar3);
      return 0x12;
    }
  }
  else {
    if (iVar6 == 1) {
      uVar7 = FUN_003f91fe();
      FUN_003f9e46(0xe,0xc,cVar2,uVar7);
      return 0xc;
    }
    if (iVar6 == 2) {
      if (cVar2 == '\0') {
        uVar7 = FUN_003f91fe();
        FUN_003f9e46(0xf,0x12,0,uVar7);
        return 0x12;
      }
      cVar1 = *(char *)(param_1 + 0x16);
      if (cVar1 == '\0') {
        iVar5 = FUN_003f9e7e(param_1,0);
      }
      else if (cVar1 == '\x01') {
        iVar5 = FUN_003f9e7e(param_1,1);
      }
      else if (cVar1 == '\x02') {
        return 0x12;
      }
    }
  }
  return iVar5;
}
