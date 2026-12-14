// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00029abc，使用字符串 "mDNS_StopNATOperation_internal: NATTraversalI…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002a944
// 地址：0x2a944
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a944(int param_1,undefined4 *param_2)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;

  piVar6 = (int *)*(int *)(param_1 + 0x29ec);
  piVar5 = (int *)(param_1 + 0x29ec);
  while( true ) {
    piVar3 = piVar6;
    if (piVar3 == (int *)0x0) {
      FUN_0003cd9c(0,"mDNS_StopNATOperation_internal: NATTraversalInfo %p not found in list",param_2
                  );
      return 0xfffefffb;
    }
    if (piVar3 == param_2) break;
    piVar6 = (int *)*piVar3;
    piVar5 = piVar3;
  }
  *piVar5 = *piVar3;
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_StopNATOperation_internal %p %d %d %d %d",param_2,
                 *(undefined1 *)(param_2 + 0xd),
                 CONCAT11(*(undefined1 *)((int)param_2 + 0x36),*(undefined1 *)((int)param_2 + 0x37))
                 ,CONCAT11(*(undefined1 *)(param_2 + 0xe),*(undefined1 *)((int)param_2 + 0x39)),
                 param_2[0xf]);
  }
  iVar4 = 1;
  if (*(undefined4 **)(param_1 + 0x29f0) == param_2) {
    *(undefined4 *)(param_1 + 0x29f0) = *param_2;
  }
  piVar6 = *(int **)(param_1 + 0x29ec);
  do {
    if (piVar6 == (int *)0x0) {
      if (param_2[1] == 0) {
        return 0;
      }
      if (iVar4 == 0) {
        return 0;
      }
      param_2[0xf] = 0;
      param_2[2] = 0;
      *(undefined1 *)(param_2 + 6) = 0;
      *(undefined2 *)(param_2 + 0xe) = 0;
      param_2[9] = 0;
      FUN_00029abc(param_1,param_2,param_2[5] != 1);
      return 0;
    }
    cVar2 = *(char *)(param_2 + 0xd);
    if (cVar2 == '\0') {
      if (*(char *)(piVar6 + 0xd) == '\0') goto LAB_0002aa72;
      if (*(char *)(piVar6 + 0xd) == '\x02') {
        sVar1 = *(short *)((int)piVar6 + 0x36);
LAB_0002aa14:
        bVar7 = sVar1 == 0x900;
      }
      else {
        bVar7 = false;
      }
    }
    else if ((param_2[0xd] & 0xffff00ff) == (piVar6[0xd] & 0xffff00ffU)) {
LAB_0002aa72:
      bVar7 = true;
    }
    else if (*(char *)(piVar6 + 0xd) == '\0') {
      bVar7 = false;
      if (cVar2 == '\x02') {
        sVar1 = *(short *)((int)param_2 + 0x36);
        goto LAB_0002aa14;
      }
    }
    else {
      bVar7 = false;
    }
    if ((bVar7) && (iVar4 = DAT_0007ad18, DAT_0007ad18 != 0)) {
      FUN_0003cd9c(3,
                   "Warning: Removed port mapping request %p Prot %d Int %d TTL %d duplicates existing port mapping request %p Prot %d Int %d TTL %d"
                   ,param_2,cVar2,
                   CONCAT11(*(undefined1 *)((int)param_2 + 0x36),
                            *(undefined1 *)((int)param_2 + 0x37)),param_2[0xf],piVar6,
                   *(undefined1 *)(piVar6 + 0xd),
                   CONCAT11(*(undefined1 *)((int)piVar6 + 0x36),*(undefined1 *)((int)piVar6 + 0x37))
                   ,piVar6[0xf]);
      iVar4 = 0;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
