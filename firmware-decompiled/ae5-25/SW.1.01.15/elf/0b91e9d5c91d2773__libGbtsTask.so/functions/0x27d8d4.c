// 功能：功能未能确认；可见对 rfc_calc_crbit、rfc_set_len_EA_bit 的调用。
// 名称：rfc_create_uih_header
// 地址：0x27d8d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_create_uih_header
               (char param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  undefined2 local_2a [3];
  int local_24 [4];

  local_24[2] = __stack_chk_guard;
  local_24[0] = 0x4203;
  local_24[1] = 0x4122;
  local_2a[0] = param_3;
  cVar1 = rfc_calc_crbit(param_4,2,0);
  bVar3 = param_1 << 2 | 1U | cVar1 << 1;
  iVar2 = rfc_set_len_EA_bit(local_2a);
  if (param_5 == '\0') {
    write_uints(param_2,local_24[iVar2],bVar3,0xef,local_2a[0]);
  }
  else {
    write_uints(param_2,local_24[iVar2],bVar3,0xff,local_2a[0]);
    write_uint8(param_2,param_5);
  }
  if (local_24[2] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
