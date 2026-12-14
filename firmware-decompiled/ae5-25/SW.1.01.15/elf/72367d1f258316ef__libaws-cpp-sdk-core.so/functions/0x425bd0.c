// 功能：连接获取任务完成回调：成功时记录日志并调用 on_acquire 回调；失败时记录关闭日志、调用回调传错误码 0x80a 并释放已拿到的连接；最后释放任务结构。
// 名称：FUN_00425bd0
// 地址：0x425bd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425bd0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;

  if (param_3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x806,
                 "id=%p: Successfully completed connection acquisition with connection id=%p",
                 param_2[3],param_2[6]);
    }
    (*(code *)param_2[4])(param_2[6],param_2[7],param_2[5]);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 2 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,3,0x806,
                 "id=%p: Failed to complete connection acquisition because the connection was closed"
                 ,param_2[3]);
    }
    (*(code *)param_2[4])(0,0x80a,param_2[5]);
    aws_http_connection_manager_release_connection(param_2[3],param_2[6]);
  }
  aws_mem_release(*param_2,param_2);
  return;
}
