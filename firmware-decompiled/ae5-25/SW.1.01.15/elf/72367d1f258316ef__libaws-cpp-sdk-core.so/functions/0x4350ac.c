// 功能：H2 出站任务回调包装：仅在任务状态为 0（成功）时调用 FUN_004350d4(conn,0) 驱动出站帧发送，其它状态直接忽略
// 名称：FUN_004350ac
// 地址：0x4350ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004350ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_004350d4(param_2,0);
  }
  return;
}
