// 功能：归还已借出的连接：调用 vtable 通知连接归还，持锁检查 vended 计数，非零时递减并视情况记录创建时间或触发补建，计数为零时报错误码 0x815 并记录日志，解锁后执行工作循环。
// 名称：aws_http_connection_manager_release_connection
// 地址：0x427340
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_connection_manager_release_connection(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_70 [24];
  undefined4 local_58;
  int *local_20;
  int *local_1c;
  char local_15;
  undefined4 local_14;

  FUN_00425ef8(auStack_70,param_1);
  local_14 = 0xffffffff;
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_2);
  local_15 = iVar1 == 0;
  local_1c = (int *)aws_logger_get();
  if ((local_1c != (int *)0x0) && (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x806), 4 < uVar2))
  {
    (**(code **)*local_1c)
              (local_1c,5,0x806,"id=%p: User releasing connection (id=%p)",param_1,param_2);
  }
  aws_mutex_lock(param_1 + 0x10);
  if (*(int *)(param_1 + 0x58) == 0) {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (iVar1 = (**(code **)(*local_20 + 4))(local_20,0x806), iVar1 != 0)) {
      (**(code **)*local_20)
                (local_20,1,0x806,"id=%p: Connection released when vended connection count is zero",
                 param_1);
    }
    FUN_004243b0(0x815);
  }
  else {
    local_14 = 0;
    FUN_00426030(param_1,0,1);
    if ((local_15 != '\x01') && (iVar1 = FUN_00427298(param_1,param_2), iVar1 != 0)) {
      local_15 = '\x01';
    }
    FUN_0042607c(auStack_70);
    if (local_15 != '\0') {
      local_58 = param_2;
    }
  }
  aws_mutex_unlock(param_1 + 0x10);
  FUN_00426ec0(auStack_70);
  return local_14;
}
