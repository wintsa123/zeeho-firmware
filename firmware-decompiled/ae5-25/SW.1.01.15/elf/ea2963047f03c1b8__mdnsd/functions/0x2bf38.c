// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031148、FUN_0003115a、FUN_00030fde、FUN_00011e5e、FUN_0003345c，使用字符串 "%d.%d.%d.%d.in-addr.arpa."，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002bf38
// 地址：0x2bf38
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0002bf38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_48 [36];

  if (*(char *)(param_2 + 0x48) == '\0') {
    return *(int *)(param_2 + 0x24) + 10;
  }
  iVar11 = 0;
  iVar1 = FUN_00031148(*(undefined4 *)(param_2 + 0x20));
  piVar8 = (int *)0x0;
  for (piVar9 = *(int **)(param_1 + 0x292c); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    if ((((piVar9[0x8c] == 2) || (piVar9[0x8c] == 5)) || (piVar9[0x16d] == 2)) ||
       (piVar9[0x16d] == 5)) {
      iVar2 = FUN_00031148(piVar9 + 0x13);
      iVar10 = iVar1;
      if (iVar2 <= iVar1) {
        iVar10 = iVar2;
      }
      for (; (0 < iVar10 && (iVar11 < iVar10)); iVar10 = iVar10 + -1) {
        uVar5 = FUN_0003115a(*(undefined4 *)(param_2 + 0x20),iVar1 - iVar10);
        uVar3 = FUN_0003115a(piVar9 + 0x13,iVar2 - iVar10);
        iVar4 = FUN_00030fde(uVar5,uVar3);
        if (iVar4 != 0) {
          piVar8 = piVar9;
          iVar11 = iVar10;
        }
      }
    }
  }
  if (piVar8 != (int *)0x0) {
    return (int)piVar8 + 0x4c;
  }
  if (*(char *)(param_1 + 0x272c) != '\0') {
    return param_1 + 0x272c;
  }
  if ((*(int *)(param_1 + 0x21ec) == -1) && (*(int *)(param_1 + 0x21b4) != 0)) {
    FUN_00011e5e(param_1 + 0x21dc,0x2a8);
    FUN_0003345c(auStack_48,0x1e,"%d.%d.%d.%d.in-addr.arpa.",*(undefined1 *)(param_1 + 0x21b7),
                 *(undefined1 *)(param_1 + 0x21b6),*(undefined1 *)(param_1 + 0x21b5),
                 *(undefined1 *)(param_1 + 0x21b4));
    iVar11 = FUN_0003132a(param_1 + 0x234c,auStack_48);
    if (iVar11 == 0) {
      pcVar7 = "Error: GetStaticHostname - bad name %s";
      puVar6 = auStack_48;
    }
    else {
      *(undefined4 *)(param_1 + 0x232c) = 0;
      *(undefined4 *)(param_1 + 0x2330) = 0;
      *(undefined4 *)(param_1 + 0x2334) = 0;
      *(undefined4 *)(param_1 + 0x2338) = 0;
      *(undefined4 *)(param_1 + 0x233c) = 0;
      *(undefined4 *)(param_1 + 0x2340) = 0;
      *(undefined4 *)(param_1 + 0x2344) = 0;
      *(undefined4 *)(param_1 + 0x244c) = 0x1000c;
      *(undefined4 *)(param_1 + 0x2450) = 0x1000000;
      *(undefined4 *)(param_1 + 0x2454) = 0;
      *(undefined2 *)(param_1 + 0x2458) = 0;
      *(undefined1 *)(param_1 + 0x245a) = 0;
      *(undefined1 *)(param_1 + 0x22a8) = 0;
      *(undefined2 *)(param_1 + 0x245c) = 0;
      *(undefined4 *)(param_1 + 0x2478) = 0;
      *(undefined4 *)(param_1 + 0x2220) = 0;
      uVar5 = FUN_000129c0();
      *(undefined4 *)(param_1 + 0x2474) = 0;
      *(undefined4 *)(param_1 + 0x247c) = 0x28b51;
      *(undefined4 *)(param_1 + 0x2480) = 0;
      iVar11 = DAT_0007ad18;
      *(undefined4 *)(param_1 + 0x2460) = uVar5;
      if (iVar11 != 0) {
        uVar5 = FUN_00033476(*(undefined2 *)(param_1 + 0x244c));
        FUN_0003cd9c(3,"GetStaticHostname: %##s (%s)",param_1 + 0x234c,uVar5);
      }
      puVar6 = (undefined1 *)FUN_0001c8b2(param_1,param_1 + 0x21dc);
      if (puVar6 == (undefined1 *)0x0) goto LAB_0002c04e;
      pcVar7 = "Error: GetStaticHostname - StartQuery returned error %d";
    }
    FUN_0003cd9c(0,pcVar7,puVar6);
  }
LAB_0002c04e:
  if (DAT_0007ad18 != 0) {
    uVar5 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(3,"GetServiceTarget: Returning NULL for %s",uVar5);
  }
  return 0;
}
