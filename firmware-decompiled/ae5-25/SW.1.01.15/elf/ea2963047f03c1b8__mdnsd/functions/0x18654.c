// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ece、FUN_00015680、FUN_00033476、FUN_0003cd9c、server，使用字符串 "GetServerForQuestion: %p DNS server (%p) %#a:…"，并访问全局量 LAB_00018682，根据条件分支处理。
// 名称：FUN_00018654
// 地址：0x18654
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00018654(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint local_2c [2];

  iVar9 = param_2 + 0x170;
  puVar7 = *(undefined **)(param_2 + 0x150);
  if ((puVar7 == (undefined *)0xfffffffd) || (puVar7 == (undefined *)0xfffffffe)) {
    puVar3 = (undefined *)0x0;
  }
  else {
    puVar3 = puVar7;
    if (puVar7 != (undefined *)0x0) {
      puVar3 = (undefined *)FUN_00015ece(param_1,puVar7);
      goto LAB_00018682;
    }
  }
  puVar7 = puVar3;
LAB_00018682:
  if (*(int *)(param_2 + 0xe4) != 0 || *(int *)(param_2 + 0xe0) != 0) {
    iVar4 = FUN_00015680(param_1,iVar9,puVar7,*(undefined4 *)(param_2 + 0x14c),
                         *(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4),local_2c,0)
    ;
    if (local_2c[0] != 0xffffffff) {
      iVar6 = param_2 + (local_2c[0] >> 5) * 4;
      *(uint *)(iVar6 + 0xe0) = *(uint *)(iVar6 + 0xe0) & ~(1 << (local_2c[0] & 0x1f));
    }
    if (iVar4 != 0) {
      if (DAT_0007ad18 == 0) {
        return iVar4;
      }
      uVar1 = *(undefined1 *)(iVar4 + 0x20);
      uVar2 = *(undefined1 *)(iVar4 + 0x21);
      iVar6 = *(int *)(iVar4 + 0x128);
      if (iVar6 != 0) {
        iVar6 = iVar6 - *(int *)(param_1 + 0x234);
      }
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_00040472;
      }
      uVar8 = *(undefined4 *)(param_2 + 0x14c);
      uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,
                   "GetServerForQuestion: %p DNS server (%p) %#a:%d (Penalty Time Left %d) (Scope %s:%p:%d) found for name %##s (%s)"
                   ,param_2,iVar4,iVar4 + 0xc,CONCAT11(uVar1,uVar2),iVar6,puVar3,puVar7,uVar8,iVar9,
                   uVar5);
      return iVar4;
    }
  }
  if (DAT_0007ad18 != 0) {
    uVar5 = *(undefined4 *)(param_2 + 0x14c);
    if (puVar3 == (undefined *)0x0) {
      puVar3 = &DAT_00040472;
    }
    uVar8 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    FUN_0003cd9c(3,
                 "GetServerForQuestion: %p no DNS server (Scope %s:%p:%d) found for name %##s (%s)",
                 param_2,puVar3,puVar7,uVar5,iVar9,uVar8);
  }
  return 0;
}
