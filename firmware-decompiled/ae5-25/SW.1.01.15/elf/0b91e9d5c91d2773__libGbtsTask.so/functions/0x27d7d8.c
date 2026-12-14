// 功能：实现 rfc_create_ctrl_frame：初始化、分配或创建对象并建立所需关联；调用 rfc_create_address_field、CsrMblkMallocCreate、CsrPanic、write_uint8、rfc_frame_crc，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_0027d866，根据条件分支处理。
// 名称：rfc_create_ctrl_frame
// 地址：0x27d7d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_create_ctrl_frame(uint param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  int local_1c;

  uVar3 = ((param_2 ^ 0x80) & 0xff) >> 7;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  if (param_1 == 0x3f) {
LAB_0027d866:
    uVar4 = rfc_create_address_field(param_3,uVar3,0);
  }
  else {
    if (param_1 < 0x40) {
      if (param_1 == 0x1f) {
LAB_0027d858:
        uVar4 = rfc_create_address_field(param_3,uVar3,1,0);
        goto LAB_0027d80c;
      }
    }
    else {
      if (param_1 == 0x53) goto LAB_0027d866;
      if (param_1 == 0x73) goto LAB_0027d858;
    }
    uVar4 = 0;
  }
LAB_0027d80c:
  iVar2 = CsrMblkMallocCreate(&local_20,4);
  uVar1 = local_20;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  write_uint8(&local_20,uVar4);
  write_uint8(&local_20,param_1);
  write_uint8(&local_20,1);
  uVar4 = rfc_frame_crc(uVar1,3);
  write_uint8(&local_20,uVar4);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
