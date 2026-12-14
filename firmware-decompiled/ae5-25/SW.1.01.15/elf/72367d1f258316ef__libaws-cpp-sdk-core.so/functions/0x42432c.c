// 功能：分配下一个 HTTP/1.1 流 ID：读取 connection+0x2c 的当前值，若小于 0x80000000 则加 2 并返回旧值，否则记录流 ID 耗尽日志、报错误码 0x81b 并返回 0。
// 名称：aws_http_connection_get_next_stream_id
// 地址：0x42432c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_http_connection_get_next_stream_id(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint local_14;

  local_14 = *(uint *)(param_1 + 0x2c);
  if (local_14 < 0x80000000) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 2;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 3 < uVar2)) {
      (**(code **)*piVar1)(piVar1,4,0x801,"id=%p: All available stream ids are gone",param_1);
    }
    local_14 = 0;
    FUN_004219fc(0x81b);
  }
  return local_14;
}
