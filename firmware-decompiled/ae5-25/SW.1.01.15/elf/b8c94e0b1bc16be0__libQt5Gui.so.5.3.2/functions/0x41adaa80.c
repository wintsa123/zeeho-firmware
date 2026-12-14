// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、FUN_41adaa3e、FUN_41ad6a76、QListData::append、FUN_41ad6c60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41adaa80
// 地址：0x41adaa80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_41adaa80(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *param_2;
  *param_1 = &QListData::shared_null;
  if (_operator>> < *(int *)(iVar2 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      FUN_41adaa3e();
    }
  }
  if (*(int *)(*param_2 + 0xc) != 0) {
    iVar2 = *(int *)(*param_2 + 0x14);
    while (iVar2 != *param_2 + 8) {
      if (*(uint *)*param_1 < 2) {
        uVar3 = *(undefined4 *)(iVar2 + 0x10);
        FUN_41ad6a76(uVar3);
        puVar1 = (undefined4 *)QListData::append();
        *puVar1 = uVar3;
      }
      else {
        puVar1 = (undefined4 *)FUN_41ad6c60(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
        uVar3 = *(undefined4 *)(iVar2 + 0x10);
        *puVar1 = uVar3;
        FUN_41ad6a76(uVar3);
      }
      iVar2 = QMapNodeBase::nextNode();
    }
  }
  return param_1;
}
