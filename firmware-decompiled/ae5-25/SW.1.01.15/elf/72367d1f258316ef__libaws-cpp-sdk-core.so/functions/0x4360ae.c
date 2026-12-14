// 功能：处理入站 HEADERS 结束回调：按 stream id 用帧类型 1 查找活动流，调用 aws_h2_stream_on_decoder_headers_end 并传入 end-stream 标志，传播产生的 H2 错误
// 名称：FUN_004360ae
// 地址：0x4360ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_004360ae(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 local_c;

  local_c = param_5;
  local_30 = param_4;
  local_29 = param_3;
  local_28 = param_2;
  local_24 = param_1;
  s_get_active_stream_for_incoming_frame(&local_18,param_5,param_2,1,&local_10);
  iVar1 = aws_h2err_failed(local_18,uStack_14);
  if (iVar1 == 0) {
    if (local_10 != 0) {
      aws_h2_stream_on_decoder_headers_end(&local_38,local_10,local_29,local_30);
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
