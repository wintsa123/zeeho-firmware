// 功能：处理入站 HEADERS 起始回调：服务端校验连接角色后调用 s_get_active_stream_for_incoming_frame（帧类型 1）定位流，存在则调用 aws_h2_stream_on_decoder_headers_begin，并把流处理返回的 H2 错误向上传递；连接方向不符返回错误 0x25
// 名称：FUN_00435f54
// 地址：0x435f54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00435f54(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int local_c;

  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_c = param_3;
  if (*(int *)(param_3 + 0x3c) == 0) {
    s_get_active_stream_for_incoming_frame(&local_18,param_3,param_2,1,&local_10);
    iVar1 = aws_h2err_failed(local_18,uStack_14);
    if (iVar1 == 0) {
      if (local_10 != 0) {
        aws_h2_stream_on_decoder_headers_begin(&local_38,local_10);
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
  }
  else {
    aws_h2err_from_aws_code(param_1,0x25);
  }
  return local_24;
}
