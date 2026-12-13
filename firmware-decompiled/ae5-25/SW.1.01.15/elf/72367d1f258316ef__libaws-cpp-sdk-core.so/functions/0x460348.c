// 功能：功能未能确认；可见对 aws_logger_get、aws_thread_increment_unjoined_count 的调用。
// 名称：FUN_00460348
// 地址：0x460348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00460348(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(param_1 + 0x28);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x401), 3 < uVar2)) {
    (**(code **)*piVar1)(piVar1,4,0x401,"id=%p: Starting event-loop thread.",param_1);
  }
  *(undefined1 *)(iVar4 + 0xe9) = 1;
  aws_thread_increment_unjoined_count();
  iVar3 = aws_thread_launch(iVar4 + 0x50,&LAB_00460c4a_1,param_1,iVar4 + 0x5c);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    aws_thread_decrement_unjoined_count();
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 4))(piVar1,0x401), iVar3 != 0)) {
      (**(code **)*piVar1)(piVar1,1,0x401,"id=%p: thread creation failed.",param_1);
    }
    *(undefined1 *)(iVar4 + 0xe9) = 0;
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
