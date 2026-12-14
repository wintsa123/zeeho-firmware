// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_41b09d06、FUN_41ad6ab4、FUN_41b09fe0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0be24
// 地址：0x41b0be24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0be24(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    uVar1 = QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_41b09d06(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4,*(int *)(iVar4 + 8),param_4);
    iVar4 = FUN_41ad6ab4(uVar1);
    if (iVar4 == 0) {
      FUN_41b09fe0(uVar1);
    }
  }
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
