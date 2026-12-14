// 功能：处理入站 HEADERS 头字段回调：按 stream id 用帧类型 1 查找活动流，把名称/值游标及标志转交 aws_h2_stream_on_decoder_headers_i 处理并返回结果
// 名称：FUN_00436008
// 地址：0x436008
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00436008(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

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

  local_c = param_6;
  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  s_get_active_stream_for_incoming_frame(&local_18,param_6,param_2,1,&local_10);
  iVar1 = aws_h2err_failed(local_18,uStack_14);
  if (iVar1 == 0) {
    if (local_10 != 0) {
      aws_h2_stream_on_decoder_headers_i(&local_38,local_10,local_2c,local_30,param_5);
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
