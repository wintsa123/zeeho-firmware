// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_event_stream_streaming_decoder_pump
// 地址：0x405cea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_event_stream_streaming_decoder_pump(int param_1,uint *param_2)

{
  uint local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  while ((((local_14 == 0 && (param_2[1] != 0)) && (*param_2 != 0)) && (local_18 < *param_2))) {
    local_14 = (**(code **)(param_1 + 0xc4))
                         (param_1,param_2[1] + local_18,*param_2 - local_18,&local_18);
  }
  return local_14;
}
