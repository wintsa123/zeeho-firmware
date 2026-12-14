// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ec7fc、FUN_418ee18c、QRect::contains，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ee1da
// 地址：0x418ee1da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ee1da(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  QPoint aQStack_28 [16];

  iVar3 = 0;
  local_30 = param_2;
  uStack_2c = param_3;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 0xe4) + 0xc) - *(int *)(*(int *)(param_1 + 0xe4) + 8) <= iVar3)
    {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar3);
    FUN_418ee18c(aQStack_28,param_1,*puVar1);
    iVar2 = QRect::contains(aQStack_28,SUB41(&local_30,0));
    if (iVar2 != 0) break;
    iVar3 = iVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar3);
  return *puVar1;
}
