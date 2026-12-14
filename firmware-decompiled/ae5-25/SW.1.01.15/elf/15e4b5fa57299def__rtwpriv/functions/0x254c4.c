// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00024630、FUN_00024680、FUN_0000a2b6、FUN_00008f78，操作全局量 DAT_0003e3d4、DAT_0003e3f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000254c4
// 地址：0x254c4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000254c4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar7 = param_1 + 8;
  uVar6 = param_2 + 0xfffU & 0xfffff000;
  FUN_0000a172(iVar7);
  iVar1 = FUN_00024630(param_1,uVar6,param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_00024680(param_1,uVar6,param_3), iVar1 == 0)) {
    FUN_0000a2b6(iVar7);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x38) = uVar4 + 1;
    *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + (uint)(0xfffffffe < uVar4);
    uVar4 = *(uint *)(param_1 + 0x48);
    *(uint *)(param_1 + 0x48) = uVar4 + 1;
    *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)(0xfffffffe < uVar4);
    iVar3 = (uVar6 >> 7) - 0x20;
    puVar2 = (uint *)(*(int *)(param_1 + 0x70) + iVar3);
    *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + uVar6;
    uVar4 = *puVar2;
    *puVar2 = uVar4 + 1;
    puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar4);
    iVar5 = *(int *)(param_1 + 0x70) + iVar3;
    uVar4 = *(uint *)(iVar5 + 0x10);
    *(uint *)(iVar5 + 0x10) = uVar4 + 1;
    *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (uint)(0xfffffffe < uVar4);
    iVar3 = iVar3 + *(int *)(param_1 + 0x70);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
    FUN_0000a2b6(iVar7);
    if (param_3 == 0) {
      if (DAT_0003e3d4 == '\0') {
        if (DAT_0003e3f0 != '\0') {
          FUN_00008f78(iVar1,0,uVar6,&DAT_0003e3f0,param_4);
        }
      }
      else {
        FUN_00008f78(iVar1,0xa5,uVar6);
      }
    }
  }
  return iVar1;
}
