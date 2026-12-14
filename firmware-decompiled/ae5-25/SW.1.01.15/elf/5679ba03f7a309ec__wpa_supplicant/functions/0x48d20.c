// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e760、FUN_0004886c、FUN_0001eaba、FUN_000545e2、FUN_000204c8，使用字符串 "P2P: Could not figure out whether group is pe…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048d20
// 地址：0x48d20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00048d20(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 auStack_28 [12];

  if (param_1[0x2b2] == 0) {
    piVar5 = param_1 + 0x37;
  }
  else {
    piVar5 = (int *)(param_1[0x2b2] + 0xb2);
  }
  iVar1 = FUN_0001e760(param_1,piVar5,param_3,param_4);
  if (((iVar1 == 0) &&
      (((param_1[0x2b2] == 0 || (iVar1 = FUN_0004886c(param_1[0x2b2] + 0xac), iVar1 != 0)) ||
       (iVar1 = FUN_0001eaba(param_1), iVar1 == 0)))) &&
     ((iVar1 = FUN_000545e2(*(undefined4 *)(*param_1 + 0x60),piVar5,auStack_28), iVar1 != 0 ||
      (iVar1 = FUN_0001e760(param_1,auStack_28,param_3,param_4), iVar1 == 0)))) {
    FUN_000204c8(2,
                 "P2P: Could not figure out whether group is persistent - BSS %02x:%02x:%02x:%02x:%02x:%02x not found"
                 ,(char)*piVar5,*(undefined1 *)((int)piVar5 + 1),*(undefined1 *)((int)piVar5 + 2),
                 *(undefined1 *)((int)piVar5 + 3),(char)piVar5[1],*(undefined1 *)((int)piVar5 + 5));
  }
  else {
    iVar2 = FUN_0001ec26(iVar1,0x506f9a09);
    if ((iVar2 != 0) || (iVar2 = FUN_0001f550(iVar1,0x506f9a09), iVar2 != 0)) {
      uVar3 = FUN_0005a576(iVar2);
      puVar4 = (undefined4 *)FUN_0005a5a0(iVar2);
      FUN_000204c8(2,"P2P: Checking whether group is persistent: group_capab=0x%x",uVar3);
      if (puVar4 == (undefined4 *)0x0) {
        *param_2 = 0;
        *(undefined2 *)(param_2 + 1) = 0;
      }
      else {
        *param_2 = *puVar4;
        *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar4 + 1);
        FUN_000204c8(2,"P2P: GO Device Address %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)puVar4,
                     *(undefined1 *)((int)puVar4 + 1),*(undefined1 *)((int)puVar4 + 2),
                     *(undefined1 *)((int)puVar4 + 3),*(undefined1 *)(puVar4 + 1),
                     *(undefined1 *)((int)puVar4 + 5));
      }
      FUN_00020f40(iVar2);
      FUN_000204c8(2,
                   "P2P: BSS %02x:%02x:%02x:%02x:%02x:%02x group_capab=0x%x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)*piVar5,*(undefined1 *)((int)piVar5 + 1),*(undefined1 *)((int)piVar5 + 2),
                   *(undefined1 *)((int)piVar5 + 3),(char)piVar5[1],*(undefined1 *)((int)piVar5 + 5)
                   ,uVar3,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
      return (uVar3 & 3) >> 1;
    }
    FUN_000204c8(2,
                 "P2P: Could not figure out whether group is persistent - BSS %02x:%02x:%02x:%02x:%02x:%02x did not include P2P IE"
                 ,(char)*piVar5,*(undefined1 *)((int)piVar5 + 1),*(undefined1 *)((int)piVar5 + 2),
                 *(undefined1 *)((int)piVar5 + 3),(char)piVar5[1],*(undefined1 *)((int)piVar5 + 5));
    FUN_00020888(2,"P2P: Probe Response IEs",iVar1 + 0x8c,*(undefined4 *)(iVar1 + 0x84));
    FUN_00020888(2,"P2P: Beacon IEs",*(int *)(iVar1 + 0x84) + iVar1 + 0x8c,
                 *(undefined4 *)(iVar1 + 0x88));
  }
  return 0;
}
