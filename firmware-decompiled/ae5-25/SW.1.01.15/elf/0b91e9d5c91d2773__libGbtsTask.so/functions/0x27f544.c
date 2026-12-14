// 功能：实现 rfc_precalc_fcs_values：处理相关业务逻辑；调用 rfc_create_address_field、write_uint8、rfc_frame_crc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_precalc_fcs_values
// 地址：0x27f544
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_precalc_fcs_values(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *local_2c;
  undefined1 uStack_28;
  undefined1 auStack_27 [3];
  int local_24;

  uVar4 = (*(ushort *)(param_1 + 0x34) & 0xff) >> 7;
  local_24 = __stack_chk_guard;
  local_2c = &uStack_28;
  uVar3 = rfc_create_address_field(*(undefined1 *)(param_1 + 7),uVar4 ^ 1,2,0);
  write_uint8(&local_2c,uVar3);
  write_uint8(&local_2c,0xef);
  uVar1 = rfc_frame_crc(&uStack_28,2);
  *(undefined2 *)(param_1 + 0x36) = uVar1;
  local_2c = auStack_27;
  write_uint8(&local_2c,0xff);
  sVar2 = rfc_frame_crc(&uStack_28,2);
  *(ushort *)(param_1 + 0x36) = *(ushort *)(param_1 + 0x36) | sVar2 << 8;
  uVar3 = rfc_create_address_field(*(undefined1 *)(param_1 + 7),uVar4,2,0);
  local_2c = &uStack_28;
  write_uint8(&local_2c,uVar3);
  write_uint8(&local_2c,0xef);
  uVar1 = rfc_frame_crc(&uStack_28,2);
  *(undefined2 *)(param_1 + 0x38) = uVar1;
  local_2c = auStack_27;
  write_uint8(&local_2c,0xff);
  sVar2 = rfc_frame_crc(&uStack_28,2);
  bVar5 = local_24 != __stack_chk_guard;
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | sVar2 << 8;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
