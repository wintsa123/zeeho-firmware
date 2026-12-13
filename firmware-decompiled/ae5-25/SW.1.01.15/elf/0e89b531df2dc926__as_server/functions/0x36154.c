// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook 的调用。
// 名称：FUN_00036154
// 地址：0x36154
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined8 *
FUN_00036154(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined8 *puVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  _List_node_base *p_Var5;

  puVar1 = (undefined8 *)FUN_0003a8bc(8);
  *param_4 = 0;
  if (puVar1 == (undefined8 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","createCallee",
                 0x1d3,"alloc buffer failed\n");
  }
  else {
    pvVar2 = operator_new(0x24);
    FUN_0003665c(pvVar2,param_2,*param_1);
    *puVar1 = 0;
    iVar3 = FUN_00014618(param_1[1],param_3,pvVar2,param_5);
    if (iVar3 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","createCallee",
                   0x1dc,"createCallee failed\n");
      *(undefined4 *)puVar1 = 0xfffff83a;
    }
    else {
      *(undefined4 *)puVar1 = 0;
    }
    *(int *)((int)puVar1 + 4) = iVar3;
    *param_4 = 8;
    piVar4 = operator_new(0x10);
    piVar4[2] = 0;
    *piVar4 = iVar3;
    piVar4[1] = (int)pvVar2;
    piVar4[3] = param_2;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
    p_Var5 = operator_new(0xc);
    *(int **)(p_Var5 + 8) = piVar4;
    std::__detail::_List_node_base::_M_hook(p_Var5);
    param_1[0x10] = param_1[0x10] + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  }
  return puVar1;
}
