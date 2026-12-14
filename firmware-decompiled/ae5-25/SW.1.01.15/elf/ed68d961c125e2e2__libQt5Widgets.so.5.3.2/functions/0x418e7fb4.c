// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRect::contains、FUN_418ec7fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e7fb4
// 地址：0x418e7fb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e7fb4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  int iStack_14;

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x14);
  iVar3 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_18 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_14 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_28 = param_2;
  uStack_24 = param_3;
  iVar2 = QRect::contains((QPoint *)&local_20,SUB41(&local_28,0));
  if (iVar2 != 0) {
    for (; iVar2 = *(int *)(param_1 + 0x10c), iVar3 < *(int *)(iVar2 + 4); iVar3 = iVar3 + 1) {
      iVar2 = QRect::contains((QPoint *)(iVar2 + *(int *)(iVar2 + 0xc) + iVar3 * 0x10),
                              SUB41(&local_28,0));
      if (iVar2 != 0) {
        puVar1 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar3);
        return *puVar1;
      }
    }
  }
  return 0;
}
