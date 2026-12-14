// 功能：遍历调用栈帧：对当前帧调用回调函数，再用 unwind_frame 展开下一帧直到失败
// 名称：walk_stackframe
// 地址：0xc040fb84
// 组件：Linux
// 反编译器：Ghidra 12.2

void walk_stackframe(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;

  do {
    iVar1 = (*param_2)(param_1,param_3);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = unwind_frame(param_1);
  } while (-1 < iVar1);
  return;
}
