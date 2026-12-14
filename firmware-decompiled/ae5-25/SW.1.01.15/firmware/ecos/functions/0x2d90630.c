// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02da3130、FUN_ram_02d8fd72、FUN_ram_02d8fe34、FUN_ram_02d7f38e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d90630
// 地址：0x2d90630
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d90630(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_34;

  iVar3 = param_1[4];
  iVar4 = param_1[7];
  iVar2 = FUN_ram_02d84f4e(iVar3);
  if (iVar2 < 4) {
    if (*(int *)(iVar4 + 4) != 0x20) {
      FUN_ram_02da3130(1,1,param_1);
    }
  }
  else {
    uVar5 = param_1[1];
    uVar6 = param_1[2];
    FUN_ram_02d8fd72(iVar3);
    FUN_ram_02d8fe34(iVar3);
    if (*(char *)(iVar3 + 0x2d351) == '\0') {
      iVar2 = *(int *)(iVar3 + 0x2d5a8);
      if (iVar2 < 1) {
        FUN_ram_02d7f38e(param_1[7],2,0x5002);
        return 0;
      }
      if (uVar6 <= uVar5) {
        return 0;
      }
      *(int *)(iVar3 + 0x2d5a8) = iVar2 + -1;
      *(char *)(iVar3 + 0x2d351) = '\x01';
      puVar1 = (undefined1 *)(*param_1 + uVar5);
      uVar5 = uVar5 + 1;
      *(undefined1 *)(iVar3 + 0x2d352) = *puVar1;
    }
    param_1[1] = uVar5;
    FUN_ram_02d8fb66(iVar3,2,&local_34);
    *(char *)(iVar3 + 0x2d5d7) = (char)local_34;
    if (local_34 == 0) {
      FUN_ram_02d8e956(*(undefined2 *)(iVar3 + 0x2d5ca),*(undefined2 *)(iVar3 + 0x2d5c6));
    }
    if (local_34 != 2) {
      *(undefined4 *)(iVar3 + 0x2d59c) = *(undefined4 *)(iVar3 + 0x2d3b4);
    }
    *(undefined4 *)(iVar3 + 0x2d4bc) = *(undefined4 *)(iVar3 + 0x2d59c);
    *(code **)(iVar3 + 8) = FUN_ram_02d9071a;
  }
  return 1;
}
