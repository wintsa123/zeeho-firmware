// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_00013fa2、FUN_00013fc4、FUN_00012b12，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014144
// 地址：0x14144
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

int FUN_00014144(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  puVar5 = (uint *)*param_1;
  if (1 < *puVar5) {
    uVar4 = puVar5[2];
    uVar1 = QListData::detach((int)param_1);
    iVar2 = *param_1;
    puVar5 = puVar5 + uVar4 + 3;
    iVar3 = *(int *)(iVar2 + 0xc);
    for (puVar6 = (uint *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        (uint *)(iVar2 + 0x10 + iVar3 * 4) != puVar6; puVar6 = puVar6 + 1) {
      puVar5 = puVar5 + 1;
      *puVar6 = *puVar5;
      FUN_00013fa2();
    }
    iVar2 = FUN_00013fc4(uVar1);
    if (iVar2 == 0) {
      FUN_00012b12(uVar1);
    }
  }
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
