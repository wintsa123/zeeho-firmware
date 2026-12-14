// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41935382
// 地址：0x41935382
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41935382(int *param_1,QPersistentModelIndex *param_2,uint *param_3)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x18) == 0) && (param_3 == (uint *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)param_2 ^ *(uint *)(iVar1 + 0x1c);
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar3;
    }
  }
  if (*(int *)(iVar1 + 0x18) == 0) {
    piVar2 = param_1;
  }
  else {
    __aeabi_uidivmod(uVar3);
    piVar2 = (int *)(*(int *)(iVar1 + 4) + extraout_r1 * 4);
    while ((iVar1 = *piVar2, iVar1 != *param_1 &&
           ((uVar3 != *(uint *)(iVar1 + 4) ||
            (iVar1 = QPersistentModelIndex::operator==(param_2,(QPersistentModelIndex *)(iVar1 + 8))
            , iVar1 == 0))))) {
      piVar2 = (int *)*piVar2;
    }
  }
  return piVar2;
}
