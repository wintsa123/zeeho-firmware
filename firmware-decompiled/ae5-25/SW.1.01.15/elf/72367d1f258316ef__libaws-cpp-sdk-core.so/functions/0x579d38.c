// 功能：检查单个反向索引是否有效：backpointers 未启用时返回真，否则要求索引小于长度且在数组中可取到指针
// 名称：aws_priority_queue_backpointer_index_valid
// 地址：0x579d38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_priority_queue_backpointer_index_valid(int param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = FUN_00578906(param_1 + 0x18,0x14);
  if (iVar1 == 0) {
    if (param_2 < *(uint *)(param_1 + 0x20)) {
      iVar1 = *(int *)(param_2 * 4 + *(int *)(param_1 + 0x28));
      if ((iVar1 == 0) || (iVar1 != 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
