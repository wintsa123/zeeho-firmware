// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_task_run
// 地址：0x56f754
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_task_run(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;

  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("task->fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x23);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,1), 4 < uVar2)) {
    pcVar4 = *(code **)*piVar1;
    iVar5 = param_1[7];
    uVar3 = aws_task_status_to_c_str(param_2);
    (*pcVar4)(piVar1,5,1,"id=%p: Running %s task with %s status",param_1,iVar5,uVar3);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  (*(code *)*param_1)(param_1,param_1[1],param_2);
  return;
}
