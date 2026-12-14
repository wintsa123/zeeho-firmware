// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、FUN_00022478，操作全局量 PTR_FUN_00021dfc_1_0003fc44，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021e70
// 地址：0x21e70
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

uint FUN_00021e70(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *param_1;
  uVar4 = *(uint *)(iVar6 + 0x54);
  if (uVar4 < 0x8000000) {
    uVar1 = uVar4 * 0x10 + 8;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 0x10;
  puVar2[1] = uVar4;
  puVar3 = puVar2 + 2;
  while( true ) {
    uVar4 = uVar4 - 1;
    if ((int)uVar4 < 0) break;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[3] = 0;
    *puVar3 = &PTR_FUN_00021dfc_1_0003fc44;
    puVar3 = puVar3 + 4;
  }
  uVar4 = 1;
  *(undefined4 **)(iVar6 + 0x50) = puVar2 + 2;
  for (iVar5 = 0; iVar5 < *(int *)(iVar6 + 0x54); iVar5 = iVar5 + 1) {
    *(int *)(*(int *)(iVar6 + 0x50) + iVar5 * 0x10 + 0xc) = iVar6;
    uVar1 = FUN_00022478();
    uVar4 = uVar4 & uVar1;
  }
  return uVar4;
}
