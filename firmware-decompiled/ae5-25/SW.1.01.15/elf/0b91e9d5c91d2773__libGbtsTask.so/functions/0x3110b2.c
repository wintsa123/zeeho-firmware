// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003110b2
// 地址：0x3110b2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003110b2(int param_1,int param_2,int param_3,byte param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  code cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r5;
  int iVar8;
  byte *unaff_r6;

  uVar6 = *(undefined4 *)(unaff_r6 + param_1);
  *(int *)(unaff_r6 + 0x54) = param_3;
  unaff_r6[0x15] = param_4;
  *(char *)(unaff_r5 + 0x11) = (char)uVar6;
  *(byte *)(param_3 + 0x15) = param_4;
  unaff_r6[1] = 0x2c;
  *(char *)(*(int *)(unaff_r5 + 0x14) + 9) = (char)unaff_r5;
  iVar5 = *unaff_r6 + 0x25;
  iVar7 = *(int *)(unaff_r6 + iVar5);
  *(byte *)(*unaff_r6 + 0x32) = param_4;
  bVar2 = (byte)iVar5;
  unaff_r6[1] = bVar2;
  bVar3 = param_4 + (char)iVar7 + (unaff_r6 == (byte *)0x0);
  unaff_r6[1] = bVar2;
  iVar5 = *(int *)(param_2 + 100);
  cVar4 = SUB41(iVar5,0);
  *(code *)(unaff_r5 + 0x11) = cVar4;
  unaff_r6[0x11] = bVar3;
  *(code *)(iVar7 + 0x11) = cVar4;
  *(char *)(iVar7 + 0x19) = (char)unaff_r5;
  iVar8 = *(int *)(iVar7 + 100);
  *(char *)(iVar7 + 9) = (char)iVar8;
  uVar6 = *(undefined4 *)(unaff_r6 + 0x74);
  pcVar1 = (char *)(iVar8 + 0x34);
  pcVar1[0] = 'o';
  pcVar1[1] = ' ';
  pcVar1[2] = 's';
  pcVar1[3] = 'a';
  *(byte *)(iVar7 + 0x15) = bVar3;
  unaff_r6[9] = (byte)uVar6;
  *(int *)(iVar7 + 0x44) = iVar8;
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_r6 + 4);
  builtin_strncpy((char *)(iVar5 * 2),"o sa",4);
  DAT_00000044 = cVar4;
  *(int *)(iVar8 + 0x34) = iVar5;
  UNRECOVERED_JUMPTABLE[0x11] = cVar4;
  _DAT_617320c3 = *(undefined4 *)(iVar8 + 0x74);
  *(code **)(iVar8 + 0x14) = UNRECOVERED_JUMPTABLE;
  *(char *)(iVar8 + 0xd) = (char)_DAT_617320c3;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x10) = 0x74;
                    /* WARNING: Could not recover jumptable at 0x00311128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
