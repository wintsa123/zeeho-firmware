// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_41935a48、FUN_4192f8f4、__aeabi_idiv、FUN_41935d24，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41933f54
// 地址：0x41933f54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41933f54(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 4);
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    puVar2 = *(uint **)(param_1 + 0x28);
    if (1 < *puVar2) {
      if ((puVar2[2] & 0x7fffffff) == 0) {
        uVar1 = QArrayData::allocate(4,4,0,2);
        *(undefined4 *)(param_1 + 0x28) = uVar1;
      }
      else {
        FUN_41935a48((int *)(param_1 + 0x28),puVar2[1],puVar2[2] & 0x7fffffff,0);
      }
    }
    FUN_4192f8f4(*(int *)(param_1 + 0x28) + *(int *)(*(int *)(param_1 + 0x28) + 0xc) + iVar3 * 4);
  }
  iVar4 = *param_2;
  iVar5 = param_2[1];
  iVar3 = __aeabi_idiv(iVar5,iVar4);
  if (iVar3 < 3) {
    __aeabi_idiv(iVar4,iVar5);
  }
  local_28 = 0;
  uStack_24 = 0;
  local_20 = iVar4 + -1;
  local_1c = iVar5 + -1;
  FUN_41935d24(param_1 + 0x1c,&local_28,*(undefined4 *)(param_1 + 0x1c));
  return;
}
