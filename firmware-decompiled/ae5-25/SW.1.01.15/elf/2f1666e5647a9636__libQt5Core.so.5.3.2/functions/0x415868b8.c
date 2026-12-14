// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_415864da、FUN_4158683c、_Temporary_buffer，操作全局量 LAB_415868ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_415868b8
// 地址：0x415868b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415868b8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_24;
  int local_20;
  undefined4 *puStack_1c;

  local_20 = 0;
  puStack_1c = (undefined4 *)0x0;
  iVar6 = param_2 - (int)param_1 >> 2;
  local_24 = iVar6;
  for (; 0 < iVar6; iVar6 = iVar6 >> 1) {
    puVar2 = operator_new(iVar6 << 2,(nothrow_t *)&std::nothrow);
    if (puVar2 != (undefined4 *)0x0) goto LAB_415868ee;
  }
  iVar6 = 0;
  puVar2 = (undefined4 *)0x0;
LAB_415868ee:
  local_20 = iVar6;
  puStack_1c = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_415864da(param_1,param_2,0);
  }
  else {
    puVar4 = puVar2 + iVar6;
    if (puVar4 != puVar2) {
      *puVar2 = *param_1;
      puVar1 = puVar2;
      while (puVar4 != puVar1 + 1) {
        uVar3 = *puVar1;
        *puVar1 = 0;
        puVar1[1] = uVar3;
        puVar1 = puVar1 + 1;
      }
      iVar5 = (int)puVar4 + (-4 - (int)puVar2);
      *param_1 = *(undefined4 *)((int)puVar2 + iVar5);
      *(undefined4 *)((int)puVar2 + iVar5) = 0;
    }
    FUN_4158683c(param_1,param_2,puVar2,iVar6,0);
  }
  std::_Temporary_buffer<QPersistentModelIndex*,QPersistentModelIndex>::~_Temporary_buffer
            ((_Temporary_buffer<QPersistentModelIndex*,QPersistentModelIndex> *)&local_24);
  return;
}
