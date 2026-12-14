// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986962、FUN_41986a0a、FUN_41986cc6、FUN_41986d20、FUN_41986c48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41983282
// 地址：0x41983282
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41983282(float param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float local_30;
  int local_2c;
  undefined4 uStack_28;

  if ((int)((uint)*(byte *)(param_2 + 0x3c) << 0x1c) < 0) {
    local_30 = param_1;
    local_2c = param_2;
    uStack_28 = param_3;
    for (iVar5 = 0; iVar1 = FUN_41986962(param_2 + 0x48), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_41986a0a(param_2 + 0x48,iVar5);
      uVar6 = *puVar2;
      local_2c = param_2 + 4;
      pfVar3 = (float *)FUN_41986cc6(uVar6,&local_2c);
      local_30 = *pfVar3;
      local_2c = param_2 + 4;
      FUN_41986d20(uVar6,&local_2c);
      local_2c = *(int *)(param_2 + 0x40);
      if (local_2c != 0) {
        local_2c = local_2c + 4;
      }
      FUN_41986c48(uVar6,&local_2c,&local_30);
    }
    iVar1 = *(int *)(*(int *)(param_2 + 0x40) + 0xc);
    iVar7 = *(int *)(*(int *)(param_2 + 0x44) + 0xc);
    for (iVar5 = 0; iVar4 = FUN_41986962(param_2 + 0x4c), iVar5 < iVar4; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_41986a0a(param_2 + 0x4c,iVar5);
      uVar6 = *puVar2;
      local_2c = param_2 + 4;
      pfVar3 = (float *)FUN_41986cc6(uVar6,&local_2c);
      local_30 = *pfVar3;
      if (iVar1 != iVar7) {
        local_30 = -local_30;
      }
      local_2c = param_2 + 4;
      FUN_41986d20(uVar6,&local_2c);
      local_2c = *(int *)(param_2 + 0x44);
      if (local_2c != 0) {
        local_2c = local_2c + 4;
      }
      FUN_41986c48(uVar6,&local_2c,&local_30);
    }
  }
  return;
}
