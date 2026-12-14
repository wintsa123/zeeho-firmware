// 功能：初始化 AWS 签名忽略表：建立请求头、授权头、查询参数三个哈希表并注册 x-amzn-trace-id、User-Agent 及签名相关字段。
// 名称：aws_signing_init_signing_tables
// 地址：0x40c7bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signing_init_signing_tables(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14;

  local_14 = param_1;
  iVar1 = aws_hash_table_init(&DAT_006893e8,param_1,10,aws_hash_byte_cursor_ptr_ignore_case,
                              aws_byte_cursor_eq_ignore_case,0,0);
  if (iVar1 == 0) {
    aws_byte_cursor_from_c_str(&local_20,"x-amzn-trace-id");
    DAT_006893ec = local_20;
    DAT_006893f0 = uStack_1c;
    iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_006893ec,0,0);
    if (iVar1 == 0) {
      aws_byte_cursor_from_c_str(&local_20,"User-Agent");
      DAT_006893f4 = local_20;
      DAT_006893f8 = uStack_1c;
      iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_006893f4,0,0);
      if (iVar1 == 0) {
        aws_byte_cursor_from_c_str(&local_20,"connection");
        DAT_006893fc = local_20;
        DAT_00689400 = uStack_1c;
        iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_006893fc,0,0);
        if (iVar1 == 0) {
          aws_byte_cursor_from_c_str(&local_20,"expect");
          DAT_006893fc = local_20;
          DAT_00689400 = uStack_1c;
          iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_006893fc,0,0);
          if (iVar1 == 0) {
            aws_byte_cursor_from_c_str(&local_20,"sec-websocket-key");
            DAT_00689404 = local_20;
            DAT_00689408 = uStack_1c;
            iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_00689404,0,0);
            if (iVar1 == 0) {
              aws_byte_cursor_from_c_str(&local_20,"sec-websocket-protocol");
              DAT_0068940c = local_20;
              DAT_00689410 = uStack_1c;
              iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_0068940c,0,0);
              if (iVar1 == 0) {
                aws_byte_cursor_from_c_str(&local_20,"sec-websocket-version");
                DAT_00689414 = local_20;
                DAT_00689418 = uStack_1c;
                iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_00689414,0,0);
                if (iVar1 == 0) {
                  aws_byte_cursor_from_c_str(&local_20,"upgrade");
                  DAT_0068941c = local_20;
                  DAT_00689420 = uStack_1c;
                  iVar1 = aws_hash_table_put(&DAT_006893e8,&DAT_0068941c,0,0);
                  if (iVar1 == 0) {
                    iVar1 = aws_hash_table_init(&DAT_006893e0,local_14,10,
                                                aws_hash_byte_cursor_ptr_ignore_case,
                                                aws_byte_cursor_eq_ignore_case,0,0);
                    if (iVar1 == 0) {
                      aws_byte_cursor_from_string(&local_20,g_aws_signing_content_header_name);
                      DAT_00689424 = local_20;
                      DAT_00689428 = uStack_1c;
                      iVar1 = aws_hash_table_put(&DAT_006893e0,&DAT_00689424,0,0);
                      if (iVar1 == 0) {
                        aws_byte_cursor_from_string(&local_20,g_aws_signing_date_name);
                        DAT_0068942c = local_20;
                        DAT_00689430 = uStack_1c;
                        iVar1 = aws_hash_table_put(&DAT_006893e0,&DAT_0068942c,0,0);
                        if (iVar1 == 0) {
                          aws_byte_cursor_from_string
                                    (&local_20,g_aws_signing_authorization_header_name);
                          DAT_00689434 = local_20;
                          DAT_00689438 = uStack_1c;
                          iVar1 = aws_hash_table_put(&DAT_006893e0,&DAT_00689434,0,0);
                          if (iVar1 == 0) {
                            aws_byte_cursor_from_string(&local_20,g_aws_signing_region_set_name);
                            DAT_0068943c = local_20;
                            DAT_00689440 = uStack_1c;
                            iVar1 = aws_hash_table_put(&DAT_006893e0,&DAT_0068943c,0,0);
                            if (iVar1 == 0) {
                              aws_byte_cursor_from_string
                                        (&local_20,g_aws_signing_security_token_name);
                              DAT_00689444 = local_20;
                              DAT_00689448 = uStack_1c;
                              iVar1 = aws_hash_table_put(&DAT_006893e0,&DAT_00689444,0,0);
                              if (iVar1 == 0) {
                                aws_byte_cursor_from_string
                                          (&local_20,g_aws_signing_s3session_token_name);
                                DAT_0068944c = local_20;
                                DAT_00689450 = uStack_1c;
                                iVar1 = aws_hash_table_put(&DAT_006893e0,&DAT_0068944c,0,0);
                                if (iVar1 == 0) {
                                  iVar1 = aws_hash_table_init(&DAT_006893e4,local_14,10,
                                                              aws_hash_byte_cursor_ptr_ignore_case,
                                                              aws_byte_cursor_eq_ignore_case,0,0);
                                  if (iVar1 == 0) {
                                    aws_byte_cursor_from_string
                                              (&local_20,
                                               g_aws_signing_authorization_query_param_name);
                                    DAT_00689454 = local_20;
                                    DAT_00689458 = uStack_1c;
                                    iVar1 = aws_hash_table_put(&DAT_006893e4,&DAT_00689454,0,0);
                                    if (iVar1 == 0) {
                                      aws_byte_cursor_from_string(&local_20,g_aws_signing_date_name)
                                      ;
                                      DAT_0068945c = local_20;
                                      DAT_00689460 = uStack_1c;
                                      iVar1 = aws_hash_table_put(&DAT_006893e4,&DAT_0068945c,0,0);
                                      if (iVar1 == 0) {
                                        aws_byte_cursor_from_string
                                                  (&local_20,
                                                   g_aws_signing_credential_query_param_name);
                                        DAT_00689464 = local_20;
                                        DAT_00689468 = uStack_1c;
                                        iVar1 = aws_hash_table_put(&DAT_006893e4,&DAT_00689464,0,0);
                                        if (iVar1 == 0) {
                                          aws_byte_cursor_from_string
                                                    (&local_20,
                                                     g_aws_signing_algorithm_query_param_name);
                                          DAT_0068946c = local_20;
                                          DAT_00689470 = uStack_1c;
                                          iVar1 = aws_hash_table_put(&DAT_006893e4,&DAT_0068946c,0,0
                                                                    );
                                          if (iVar1 == 0) {
                                            aws_byte_cursor_from_string
                                                      (&local_20,
                                                       g_aws_signing_signed_headers_query_param_name
                                                      );
                                            DAT_00689474 = local_20;
                                            DAT_00689478 = uStack_1c;
                                            iVar1 = aws_hash_table_put(&DAT_006893e4,&DAT_00689474,0
                                                                       ,0);
                                            if (iVar1 == 0) {
                                              aws_byte_cursor_from_string
                                                        (&local_20,g_aws_signing_security_token_name
                                                        );
                                              DAT_0068947c = local_20;
                                              DAT_00689480 = uStack_1c;
                                              iVar1 = aws_hash_table_put(&DAT_006893e4,&DAT_0068947c
                                                                         ,0,0);
                                              if (iVar1 == 0) {
                                                aws_byte_cursor_from_string
                                                          (&local_20,
                                                           g_aws_signing_expires_query_param_name);
                                                DAT_00689484 = local_20;
                                                DAT_00689488 = uStack_1c;
                                                iVar1 = aws_hash_table_put(&DAT_006893e4,
                                                                           &DAT_00689484,0,0);
                                                if (iVar1 == 0) {
                                                  aws_byte_cursor_from_string
                                                            (&local_20,g_aws_signing_region_set_name
                                                            );
                                                  DAT_0068948c = local_20;
                                                  DAT_00689490 = uStack_1c;
                                                  iVar1 = aws_hash_table_put(&DAT_006893e4,
                                                                             &DAT_0068948c,0,0);
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0;
                                                  }
                                                  else {
                                                    uVar2 = 0xffffffff;
                                                  }
                                                }
                                                else {
                                                  uVar2 = 0xffffffff;
                                                }
                                              }
                                              else {
                                                uVar2 = 0xffffffff;
                                              }
                                            }
                                            else {
                                              uVar2 = 0xffffffff;
                                            }
                                          }
                                          else {
                                            uVar2 = 0xffffffff;
                                          }
                                        }
                                        else {
                                          uVar2 = 0xffffffff;
                                        }
                                      }
                                      else {
                                        uVar2 = 0xffffffff;
                                      }
                                    }
                                    else {
                                      uVar2 = 0xffffffff;
                                    }
                                  }
                                  else {
                                    uVar2 = 0xffffffff;
                                  }
                                }
                                else {
                                  uVar2 = 0xffffffff;
                                }
                              }
                              else {
                                uVar2 = 0xffffffff;
                              }
                            }
                            else {
                              uVar2 = 0xffffffff;
                            }
                          }
                          else {
                            uVar2 = 0xffffffff;
                          }
                        }
                        else {
                          uVar2 = 0xffffffff;
                        }
                      }
                      else {
                        uVar2 = 0xffffffff;
                      }
                    }
                    else {
                      uVar2 = 0xffffffff;
                    }
                  }
                  else {
                    uVar2 = 0xffffffff;
                  }
                }
                else {
                  uVar2 = 0xffffffff;
                }
              }
              else {
                uVar2 = 0xffffffff;
              }
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
