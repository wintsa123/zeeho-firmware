// 功能：功能未能确认；可见对 aws_event_loop_group_release、aws_hash_table_clean_up 的调用。
// 名称：FUN_0045cfac
// 地址：0x45cfac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045cfac(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;

  iVar1 = param_1[1];
  aws_event_loop_group_release(*(undefined4 *)(iVar1 + 0x34));
  aws_hash_table_clean_up(iVar1 + 0x20);
  aws_hash_table_clean_up(iVar1 + 0x24);
  aws_mutex_clean_up(iVar1 + 4);
  pcVar2 = (code *)param_1[6];
  uVar3 = param_1[7];
  aws_mem_release(*param_1,param_1);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(uVar3);
  }
  return;
}
