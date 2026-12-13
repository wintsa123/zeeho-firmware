// 功能：功能未能确认；可见对 aws_priority_queue_backpointers_valid 的调用。
// 名称：aws_priority_queue_is_valid
// 地址：0x579eda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_priority_queue_is_valid(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar4 = *param_1;
    cVar1 = FUN_00578ce4(param_1 + 1);
    cVar2 = aws_priority_queue_backpointers_valid(param_1);
    if (((iVar4 == 0) || (cVar1 == '\0')) || (cVar2 == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
