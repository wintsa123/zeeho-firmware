// 功能：校验并序列化 H1 trailer 头集合：逐个检查名称和值合法性，拒绝 Content-Length、Transfer-Encoding 等禁止出现的 trailer 字段，把允许的头按 k: v\r\n 形式追加复制到连续的字符串缓冲
// 名称：FUN_0042fe80
// 地址：0x42fe80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042fe80(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_4c;
  undefined4 uStack_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;

  local_18 = aws_http_headers_count(param_1);
  local_30 = 0;
  local_14 = 0;
  while( true ) {
    if (local_18 <= local_14) {
      iVar3 = FUN_0042f616(2,local_30,&local_30);
      if (iVar3 == 0) {
        *param_2 = local_30;
        uVar4 = 0;
      }
      else {
        uVar4 = 0xffffffff;
      }
      return uVar4;
    }
    aws_http_headers_get_index(param_1,local_14,&local_44);
    cVar1 = aws_strutil_is_http_token(local_44,local_40);
    if (cVar1 != '\x01') {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar2)) {
        (**(code **)*local_2c)(local_2c,2,0x805,"id=static: Header name is invalid");
      }
      uVar4 = FUN_0042f4e8(0x803);
      return uVar4;
    }
    aws_strutil_trim_http_whitespace(&local_4c,local_3c,uStack_38);
    cVar1 = aws_strutil_is_http_field_value(local_4c,uStack_48);
    if (cVar1 != '\x01') {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x805), 1 < uVar2)) {
        (**(code **)*local_28)
                  (local_28,2,0x805,"id=static: Header \'%.*s\' has invalid value",
                   local_44 & ~((int)local_44 >> 0x1f),local_40);
      }
      uVar4 = FUN_0042f4e8(0x804);
      return uVar4;
    }
    local_1c = aws_http_str_to_header_name(local_44,local_40);
    if ((((((((local_1c == 9) || (local_1c == 7)) || (local_1c == 0xc)) ||
           ((local_1c == 8 || (local_1c == 0xd)))) || (local_1c == 0xe)) ||
         (((local_1c == 0xf || (local_1c == 0x10)) ||
          ((local_1c == 0x11 || (((local_1c == 0x12 || (local_1c == 0x13)) || (local_1c == 0x14)))))
          ))) || (((local_1c == 0x15 || (local_1c == 0x16)) ||
                  ((local_1c == 0x17 ||
                   ((((local_1c == 0x18 || (local_1c == 0x19)) ||
                     ((local_1c == 0xb ||
                      (((local_1c == 10 || (local_1c == 0x1a)) || (local_1c == 0x1b)))))) ||
                    ((local_1c == 0x1c || (local_1c == 0x1d)))))))))) ||
       ((local_1c == 0x1e || ((local_1c == 0x1f || (local_1c == 0x20)))))) break;
    local_20 = 0;
    uVar2 = FUN_0042f616(local_44,local_30,&local_30);
    local_20 = local_20 | uVar2;
    uVar2 = FUN_0042f616(local_3c,local_30,&local_30);
    local_20 = local_20 | uVar2;
    iVar3 = FUN_0042f616(4,local_30,&local_30);
    if (local_20 != 0 || iVar3 != 0) {
      return 0xffffffff;
    }
    local_14 = local_14 + 1;
    local_20 = 0;
  }
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar2))
  {
    (**(code **)*local_24)
              (local_24,2,0x805,"id=static: Trailing Header \'%.*s\' has invalid value",
               local_44 & ~((int)local_44 >> 0x1f),local_40);
  }
  uVar4 = FUN_0042f4e8(0x802);
  return uVar4;
}
