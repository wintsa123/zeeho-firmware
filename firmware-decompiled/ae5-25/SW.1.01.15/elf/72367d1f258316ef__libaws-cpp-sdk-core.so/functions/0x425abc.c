// 功能：打印连接管理器快照日志：快照首字段为 0 时记录未初始化提示，否则按格式输出状态、各类连接计数与引用计数。
// 名称：FUN_00425abc
// 地址：0x425abc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425abc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;

  if (*param_2 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x806,"id=%p: snapshot not initialized by control flow",param_1)
      ;
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x806,
                 "id=%p: snapshot - state=%d, idle_connection_count=%zu, pending_acquire_count=%zu, pending_settings_count=%zu, pending_connect_count=%zu, vended_connection_count=%zu, open_connection_count=%zu, ref_count=%zu"
                 ,param_1,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6]
                 ,param_2[7]);
    }
  }
  return;
}
