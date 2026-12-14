// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04190、FUN_ram_02e6869e、FUN_ram_02e03c1c，使用字符串 " -audio logical stream- null "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0464c
// 地址：0x2e0464c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0464c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar1 = *(int *)(param_1 + 0x510);
  uVar4 = *(undefined4 *)(param_1 + 0x17c);
  puVar3 = (undefined4 *)(param_1 + 0x1a4);
  for (puVar5 = puVar3; iVar2 = 0, puVar5 != (undefined4 *)(param_1 + (iVar1 + 0x69) * 4);
      puVar5 = puVar5 + 1) {
    *puVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  iVar1 = FUN_ram_02e04190(uVar4,0);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("\n-audio logical stream- null\n");
    iVar1 = *(int *)(param_1 + 0x510);
    for (; puVar3 != (undefined4 *)(param_1 + (iVar1 + 0x69) * 4); puVar3 = puVar3 + 1) {
      *puVar3 = 0;
    }
  }
  else {
    iVar1 = FUN_ram_02e04190(uVar4,1);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("\n-video logical stream- null\n");
    }
    else {
      FUN_ram_02e03c1c(param_1,*(undefined4 *)(iVar1 + 0x30),param_1 + 0x1c4,1);
      iVar1 = FUN_ram_02e04190(uVar4,0);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      puVar5 = (undefined4 *)(iVar1 + 0x30);
      for (; iVar2 < (int)(uint)*(ushort *)(iVar1 + 0x18); iVar2 = iVar2 + 1) {
        uVar4 = *puVar5;
        puVar5 = puVar5 + 1;
        *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x1c4);
        FUN_ram_02e03c1c(param_1,uVar4,puVar3,0);
        puVar3 = puVar3 + 1;
      }
    }
  }
  return 0;
}
