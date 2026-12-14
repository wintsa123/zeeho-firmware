// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034404、FUN_00033bd0、FUN_0003bf60，使用字符串 "No response from Accounting server %s:%d - fa…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c3c4
// 地址：0x3c3c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003c3c4(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_4c [56];

  iVar6 = param_1[1];
  uVar7 = *param_1;
  iVar5 = *(int *)(iVar6 + 0x14);
  uVar2 = FUN_00034404(iVar5,auStack_4c,0x32);
  FUN_00033bd0(uVar7,0,4,3,"No response from Accounting server %s:%d - failover",uVar2,
               *(undefined4 *)(iVar5 + 0x14));
  iVar4 = param_1[0xc];
  while (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + 0xc);
    iVar4 = *(int *)(iVar4 + 0x34);
    if (*piVar1 - 1U < 2) {
      *(int *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) + 1;
    }
  }
  uVar3 = iVar5 + 0x54U;
  if ((*(int *)(iVar6 + 0x10) * 0x54 + *(uint *)(iVar6 + 0xc)) - 0x54 < iVar5 + 0x54U) {
    uVar3 = *(uint *)(iVar6 + 0xc);
  }
  *(uint *)(iVar6 + 0x14) = uVar3;
  FUN_0003bf60(param_1,uVar3,iVar5,param_1[3],param_1[5],0);
  return;
}
