// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_buf_from_empty_array 的调用。
// 名称：aws_input_stream_read
// 地址：0x46da70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_input_stream_read(int param_1,uint *param_2)

{
  uint local_24;
  int local_20;
  uint local_1c;
  int local_14;
  uint local_10;
  int local_c;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (*(int *)(*(int *)(param_1 + 4) + 4) == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream && stream->vtable && stream->vtable->read",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                     ,0x15);
  }
  if (param_2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005c4ae0,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                     ,0x16);
  }
  if (param_2[2] < *param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("dest->len <= dest->capacity",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                     ,0x17);
  }
  if (param_2[2] == *param_2) {
    local_14 = 0;
  }
  else {
    local_c = *param_2 + param_2[1];
    local_10 = param_2[2] - *param_2;
    aws_byte_buf_from_empty_array(&local_24,local_c,local_10);
    local_14 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,&local_24);
    if (((local_c != local_20) || (local_10 != local_1c)) || (local_10 < local_24)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("(safe_buf.buffer == safe_buf_start) && (safe_buf.capacity == safe_buf_capacity) && (safe_buf.len <= safe_buf_capacity)"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/stream.c"
                       ,0x29);
    }
    if (local_14 == 0) {
      *param_2 = *param_2 + local_24;
    }
  }
  return local_14;
}
