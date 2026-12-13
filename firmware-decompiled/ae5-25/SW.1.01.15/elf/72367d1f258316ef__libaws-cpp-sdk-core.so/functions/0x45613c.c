// 功能：功能未能确认；可见对 aws_event_loop_group_get_loop_count、aws_event_loop_group_get_loop_at 的调用。
// 名称：FUN_0045613c
// 地址：0x45613c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045613c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint local_c;

  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = aws_event_loop_group_get_loop_count(param_2);
    for (local_c = 0; local_c < uVar1; local_c = local_c + 1) {
      iVar2 = aws_event_loop_group_get_loop_at(param_2,local_c);
      if (iVar2 == param_1) {
        return 1;
      }
    }
  }
  return 0;
}
