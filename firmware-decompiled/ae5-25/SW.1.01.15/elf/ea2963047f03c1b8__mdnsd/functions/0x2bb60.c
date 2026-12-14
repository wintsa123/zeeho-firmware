// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033e4c、FUN_0003cd9c、FUN_00029140、FUN_00035130、FUN_00034170，使用字符串 "SendGroupRRMessage: ERROR: Could not put leas…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002bb60
// 地址：0x2bb60
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002bb60(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffffcc;
  undefined2 uVar8;
  undefined4 in_stack_ffffffd0;
  undefined2 uVar9;

  uVar8 = (undefined2)((uint)in_stack_ffffffcc >> 0x10);
  uVar9 = (undefined2)((uint)in_stack_ffffffd0 >> 0x10);
  if (param_2 == 0) {
    return;
  }
  if ((param_4 == 0) || (*(char *)(param_4 + 8) == '\0')) {
    iVar5 = param_1 + 0x6290;
  }
  else {
    iVar5 = param_1 + 0x7fdc;
  }
  iVar7 = param_1 + 0x5ce4;
  iVar1 = FUN_00033e4c(iVar7,param_3,0x1c20,iVar5);
  if (iVar1 == 0) {
    FUN_0003cd9c(0,
                 "SendGroupRRMessage: ERROR: Could not put lease option, failing the group registration"
                );
    FUN_00029140(param_1);
    return;
  }
  if (*(char *)(param_2 + 0xf0) == '\0') {
    iVar7 = FUN_00035130(param_1,iVar7,iVar1,0,0,*(int *)(param_2 + 0x100) + 0x30c,
                         CONCAT22(uVar9,*(undefined2 *)(*(int *)(param_2 + 0x100) + 0x30a)),0,
                         param_4,0);
    if (iVar7 == 0) {
      if (DAT_0007ad18 == 0) {
        return;
      }
      uVar8 = CONCAT11(*(undefined1 *)(param_1 + 0x5ce4),*(undefined1 *)(param_1 + 0x5ce5));
      pcVar4 = "SendGroupRRMessage: Sent a group UDP update ID: %d start %p, end %p, limit %p";
LAB_0002bc58:
      FUN_0003cd9c(3,pcVar4,uVar8,param_1 + 0x5cf0,iVar1,iVar5);
      return;
    }
    if (DAT_0007ad18 == 0) {
      return;
    }
    uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    pcVar4 = "SendGroupRRMessage: Cannot send UDP message for %s";
  }
  else {
    if (*(int *)(param_2 + 0x104) != 0) {
      FUN_0002b1f4();
      *(undefined4 *)(param_2 + 0x104) = 0;
    }
    iVar6 = *(int *)(param_2 + 0x100);
    if (iVar6 == 0) {
      uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      pcVar4 = "SendGroupRRMessage:ERROR!! nta is NULL for %s";
      uVar3 = 0;
      goto LAB_0002bbe8;
    }
    iVar6 = FUN_0002b7ec(param_1,iVar7,iVar1,1,iVar6 + 0x30c,
                         CONCAT22(uVar8,*(undefined2 *)(iVar6 + 0x30a)),iVar6 + 0x20a,0,param_2);
    iVar7 = DAT_0007ad18;
    *(int *)(param_2 + 0x104) = iVar6;
    if (iVar6 != 0) {
      if (iVar7 == 0) {
        return;
      }
      uVar8 = CONCAT11(*(undefined1 *)(param_1 + 0x5ce4),*(undefined1 *)(param_1 + 0x5ce5));
      pcVar4 = "SendGroupRRMessage: Sent a group update ID: %d start %p, end %p, limit %p";
      goto LAB_0002bc58;
    }
    if (iVar7 == 0) {
      return;
    }
    uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    pcVar4 = "SendGroupRRMessage: Cannot establish TCP connection for %s";
  }
  uVar3 = 3;
LAB_0002bbe8:
  FUN_0003cd9c(uVar3,pcVar4,uVar2);
  return;
}
