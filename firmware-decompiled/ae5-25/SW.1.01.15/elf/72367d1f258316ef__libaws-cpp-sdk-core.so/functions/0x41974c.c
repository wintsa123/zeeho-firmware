// 功能：构建并签名 STS AssumeRole HTTP 请求：新建 POST 请求、添加请求头、写 AssumeRole 表单体并加 Content-Length 头、设置 body stream 和方法路径，初始化签名参数（AWS SigV4、UTC 时间）后调用 aws_sign_request_aws(...,s_on_signing_complete)。
// 名称：FUN_0041974c
// 地址：0x41974c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041974c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_54 [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char acStack_38 [24];
  int *local_20;
  int local_1c;

  uVar1 = aws_http_message_new_request(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_2 + 0xe8) = uVar1;
  if ((((*(int *)(param_2 + 0xe8) != 0) &&
       (iVar2 = aws_http_message_add_header
                          (*(undefined4 *)(param_2 + 0xe8),DAT_00672724,DAT_00672728,DAT_0067272c,
                           DAT_00672730,DAT_00672734), iVar2 == 0)) &&
      (iVar2 = aws_http_message_add_header
                         (*(undefined4 *)(param_2 + 0xe8),DAT_00672738,DAT_0067273c,DAT_00672740,
                          DAT_00672744,DAT_00672748), iVar2 == 0)) &&
     ((iVar2 = aws_byte_buf_init(param_2 + 0x20,*(undefined4 *)(param_1 + 4),0x100), iVar2 == 0 &&
      (iVar2 = FUN_00418dca(param_1,param_2 + 0x20), iVar2 == 0)))) {
    memset(acStack_38,0,0x15);
    snprintf(acStack_38,0x15,"%llu",&DAT_0059ee4c,*(undefined4 *)(param_2 + 0x20),0);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_40 = 0;
    local_4c = DAT_0067274c;
    uStack_48 = DAT_00672750;
    aws_byte_cursor_from_c_str(&uStack_44,acStack_38);
    iVar2 = aws_http_message_add_header
                      (*(undefined4 *)(param_2 + 0xe8),local_4c,uStack_48,uStack_44,local_40,
                       uStack_3c);
    if (iVar2 == 0) {
      aws_byte_cursor_from_buf(auStack_54,param_2 + 0x20);
      uVar1 = aws_input_stream_new_from_cursor
                        (*(undefined4 *)(*(int *)(param_2 + 4) + 4),auStack_54);
      *(undefined4 *)(param_2 + 0x30) = uVar1;
      if (*(int *)(param_2 + 0x30) != 0) {
        aws_http_message_set_body_stream
                  (*(undefined4 *)(param_2 + 0xe8),*(undefined4 *)(param_2 + 0x30));
        iVar2 = aws_http_message_set_request_method(*(undefined4 *)(param_2 + 0xe8),4,&DAT_005b0910)
        ;
        if ((iVar2 == 0) &&
           (iVar2 = aws_http_message_set_request_path
                              (*(undefined4 *)(param_2 + 0xe8),DAT_00672754,DAT_00672758),
           iVar2 == 0)) {
          uVar1 = aws_signable_new_http_request
                            (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 0xe8));
          *(undefined4 *)(param_2 + 0x34) = uVar1;
          if (*(int *)(param_2 + 0x34) != 0) {
            local_1c = *(int *)(param_1 + 0x10);
            *(undefined4 *)(param_2 + 0x3c) = 0;
            *(undefined4 *)(param_2 + 0x40) = 0;
            *(undefined4 *)(param_2 + 0xd0) = 0;
            *(undefined4 *)(param_2 + 0x38) = 1;
            *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(local_1c + 0x10);
            aws_date_time_init_now(param_2 + 0x54);
            uVar1 = DAT_00672760;
            *(undefined4 *)(param_2 + 0x44) = DAT_0067275c;
            *(undefined4 *)(param_2 + 0x48) = uVar1;
            uVar1 = DAT_00672768;
            *(undefined4 *)(param_2 + 0x4c) = DAT_00672764;
            *(undefined4 *)(param_2 + 0x50) = uVar1;
            *(byte *)(param_2 + 0xc4) = *(byte *)(param_2 + 0xc4) & 0xfe;
            iVar2 = aws_sign_request_aws
                              (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 0x34),
                               param_2 + 0x38,s_on_signing_complete,param_2);
            if (iVar2 == 0) {
              return;
            }
          }
        }
      }
    }
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x1802), 1 < uVar3)
     ) {
    pcVar4 = *(code **)*local_20;
    uVar5 = *(undefined4 *)(param_2 + 4);
    uVar1 = aws_last_error();
    uVar1 = aws_error_debug_str(uVar1);
    (*pcVar4)(local_20,2,0x1802,
              "(id=%p): error occurred while creating an http request for signing: %s",uVar5,uVar1);
  }
  if (param_2 == 0) {
    (*pcRam00000018)(0,uRam00000100,uRam00000104);
  }
  else {
    FUN_00418d72(param_2);
  }
  return;
}
