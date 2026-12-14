// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034404、FUN_00033bd0、FUN_0003bf60，使用字符串 "No response from Authentication server %s:%d …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c354
// 地址：0x3c354
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003c354(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined1 auStack_4c [56];

  puVar5 = (uint *)param_1[1];
  uVar6 = *param_1;
  uVar4 = puVar5[2];
  uVar1 = FUN_00034404(uVar4,auStack_4c,0x32);
  FUN_00033bd0(uVar6,0,4,3,"No response from Authentication server %s:%d - failover",uVar1,
               *(undefined4 *)(uVar4 + 0x14));
  for (iVar3 = param_1[0xc]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x34)) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      *(int *)(uVar4 + 0x48) = *(int *)(uVar4 + 0x48) + 1;
    }
  }
  uVar2 = uVar4 + 0x54;
  if ((puVar5[1] * 0x54 + *puVar5) - 0x54 < uVar4 + 0x54) {
    uVar2 = *puVar5;
  }
  puVar5[2] = uVar2;
  FUN_0003bf60(param_1,uVar2,uVar4,param_1[2],param_1[4],1);
  return;
}
