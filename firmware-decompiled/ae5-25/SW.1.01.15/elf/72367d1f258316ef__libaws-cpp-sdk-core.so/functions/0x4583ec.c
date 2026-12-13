// 功能：功能未能确认；可见对 aws_event_loop_destroy 的调用。
// 名称：FUN_004583ec
// 地址：0x4583ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004583ec(int param_1)

{
  int iVar1;
  undefined4 local_c;

  while (iVar1 = FUN_00457ee8(param_1 + 4), iVar1 != 0) {
    local_c = 0;
    iVar1 = FUN_00457cd4(param_1 + 4,&local_c);
    if (iVar1 == 0) {
      aws_event_loop_destroy(local_c);
    }
    FUN_00457de0(param_1 + 4);
  }
  FUN_00457b5e(param_1 + 4);
  return;
}
