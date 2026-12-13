// 功能：功能未能确认；可见对 aws_byte_cursor_advance、aws_byte_buf_write_u8 的调用。
// 名称：aws_pkcs11_asn1_enc_ubigint
// 地址：0x4744bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_pkcs11_asn1_enc_ubigint(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [12];
  int local_2c;
  char *local_28;
  undefined4 local_24;
  int *local_1c;
  int local_18;
  char local_12;
  bool local_11;

  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_1;
  while ((local_2c != 0 && (*local_28 == '\0'))) {
    aws_byte_cursor_advance(auStack_38,&local_2c,1);
  }
  if ((local_2c == 0) || (*local_28 < '\0')) {
    local_12 = '\x01';
  }
  else {
    local_12 = '\0';
  }
  local_18 = local_2c + (uint)(local_12 != '\0');
  iVar1 = FUN_004743d8(local_24,2,local_18);
  local_11 = iVar1 == 0;
  if (local_12 != '\0') {
    if ((!local_11) || (iVar1 = aws_byte_buf_write_u8(local_24,0), iVar1 == 0)) {
      local_11 = false;
    }
    else {
      local_11 = true;
    }
  }
  if ((local_11 == false) ||
     (iVar1 = aws_byte_buf_write_from_whole_cursor(local_24,local_2c,local_28), iVar1 == 0)) {
    local_11 = false;
  }
  else {
    local_11 = true;
  }
  if (local_11 == false) {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x40e), 1 < uVar2)) {
      (**(code **)*local_1c)
                (local_1c,2,0x40e,
                 "Insufficient buffer to ASN.1 (DER) encode big integer of length %zu",local_18);
    }
    uVar3 = FUN_004710b0(0x494);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
