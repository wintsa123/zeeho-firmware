// 功能：处理入站 RST_STREAM：按 stream id 用帧类型 3 查找活动流，调用 aws_h2_stream_on_decoder_rst_stream 传递错误码并向上返回 H2 错误
// 名称：FUN_004365e6
// 地址：0x4365e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_004365e6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 local_c;

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_c = param_4;
  s_get_active_stream_for_incoming_frame(&local_18,param_4,param_2,3,&local_10);
  iVar1 = aws_h2err_failed(local_18,uStack_14);
  if (iVar1 == 0) {
    if (local_10 != 0) {
      aws_h2_stream_on_decoder_rst_stream(&local_38,local_10,local_2c);
      local_18 = local_38;
      uStack_14 = uStack_34;
      iVar1 = aws_h2err_failed(local_38,uStack_34);
      if (iVar1 != 0) {
        *local_24 = local_18;
        local_24[1] = uStack_14;
        return local_24;
      }
    }
    *local_24 = 0;
    local_24[1] = 0;
  }
  else {
    *local_24 = local_18;
    local_24[1] = uStack_14;
  }
  return local_24;
}
