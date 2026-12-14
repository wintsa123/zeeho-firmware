// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__detail::_List_node_base::_M_unhook、FUN_00019374、operator_delete、FUN_00019350、FUN_0001946c，操作全局量 LAB_0001969a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019650
// 地址：0x19650
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00019650(int param_1,string *param_2,string *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined1 auStack_50 [48];

  puVar1 = (undefined4 *)(param_1 + 0x18);
  puVar4 = (undefined4 *)*puVar1;
  do {
    if (puVar1 == puVar4) {
      iVar2 = 1;
LAB_0001969a:
      if (*(int *)(param_1 + 0x20) == 10) {
        pvVar5 = *(void **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x20) = 9;
        std::__detail::_List_node_base::_M_unhook();
        FUN_00019374((int)pvVar5 + 8);
        operator_delete(pvVar5);
      }
      if (iVar2 != 0) {
        FUN_00019350(auStack_50,param_2,param_3);
        FUN_0001946c(puVar1,auStack_50);
        FUN_00019374(auStack_50);
        FUN_000195c8(param_1);
      }
      return;
    }
    iVar2 = std::operator==((string *)(puVar4 + 2),param_2);
    if (iVar2 != 0) {
      iVar3 = std::operator==((string *)(puVar4 + 8),param_3);
      if (iVar3 == 0) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
        std::__detail::_List_node_base::_M_unhook();
        FUN_00019374((string *)(puVar4 + 2));
        operator_delete(puVar4);
      }
      else {
        iVar2 = 0;
      }
      goto LAB_0001969a;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}
