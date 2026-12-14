// 功能：实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::atomic::add、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：add
// 地址：0x1b888
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::atomic::add(int volatile*, int) */

void HierarchicalStateMachine::atomic::add(int *param_1,int param_2)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  return;
}
