// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e89b2
// 地址：0xe89b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000e89b2(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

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
  iVar5 = (*(code *)0x1209f0)(uVar4 & 0xfff,param_3,0x1209f0,param_4,param_4);
  if (iVar5 != 0) {
    FUN_000e8928(2,iVar5,0xff,*param_2);
    return iVar5;
  }
  cVar1 = *(char *)(param_1 + 4);
  if (*(char *)(param_1 + 6) != cVar1) {
    FUN_000e8928(1,0x12);
    return 0x12;
  }
  cVar2 = *(char *)(param_1 + 0x15);
  cVar3 = *(char *)(param_1 + 0x14);
  if (cVar2 == '\0') {
    if (cVar1 == '\v') goto LAB_000e8a1c;
  }
  else if (cVar1 != '\v') {
LAB_000e8a1c:
    FUN_000e8928(0xc,0x12,cVar2);
    return 0x12;
  }
  iVar6 = FUN_000e7ce0();
  iVar5 = 0;
  if (iVar6 == 0) {
    if (cVar2 == '\0' && cVar3 == '\0') {
      FUN_000e8928(0xd,0x12,cVar2,cVar3);
      return 0x12;
    }
  }
  else {
    if (iVar6 == 1) {
      uVar7 = FUN_000e7ce0();
      FUN_000e8928(0xe,0xc,cVar2,uVar7);
      return 0xc;
    }
    if (iVar6 == 2) {
      if (cVar2 == '\0') {
        uVar7 = FUN_000e7ce0();
        FUN_000e8928(0xf,0x12,0,uVar7);
        return 0x12;
      }
      cVar1 = *(char *)(param_1 + 0x16);
      if (cVar1 == '\0') {
        iVar5 = FUN_000e8960(param_1,0);
      }
      else if (cVar1 == '\x01') {
        iVar5 = FUN_000e8960(param_1,1);
      }
      else if (cVar1 == '\x02') {
        return 0x12;
      }
    }
  }
  return iVar5;
}
