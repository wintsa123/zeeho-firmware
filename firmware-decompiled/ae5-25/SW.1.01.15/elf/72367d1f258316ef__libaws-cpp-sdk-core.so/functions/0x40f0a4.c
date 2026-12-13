// 功能：功能未能确认；可见对 aws_signable_get_property、aws_trim_padded_sigv4a_signature 的调用。
// 名称：FUN_0040f0a4
// 地址：0x40f0a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040f0a4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_18;
  int local_14;

  local_14 = param_1 + 0x170;
  local_2c = param_1;
  memset(&local_20,0,8);
  iVar1 = aws_signable_get_property
                    (*(undefined4 *)(local_2c + 4),g_aws_previous_signature_property_name,&local_20)
  ;
  if (iVar1 == 0) {
    aws_trim_padded_sigv4a_signature(&local_38,local_20,uStack_1c);
    local_20 = local_38;
    uStack_1c = uStack_34;
    iVar1 = aws_byte_buf_append_dynamic(local_14,&local_20);
    if (iVar1 == 0) {
      iVar1 = aws_byte_buf_append_byte_dynamic(local_14,10);
      if (iVar1 == 0) {
        iVar1 = aws_byte_buf_append_dynamic(local_14,&g_aws_signed_body_value_empty_sha256);
        if (iVar1 == 0) {
          iVar1 = aws_byte_buf_append_byte_dynamic(local_14,10);
          if (iVar1 == 0) {
            aws_byte_cursor_from_buf(auStack_28,local_2c + 0x120);
            iVar1 = aws_byte_buf_append_dynamic(local_14,auStack_28);
            if (iVar1 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = 0xffffffff;
            }
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x1803), 1 < uVar2)) {
      (**(code **)*local_18)
                (local_18,2,0x1803,"(id=%p) Chunk signable missing previous signature property",
                 *(undefined4 *)(local_2c + 4));
    }
    uVar3 = FUN_0040bd84(0x1812);
  }
  return uVar3;
}
