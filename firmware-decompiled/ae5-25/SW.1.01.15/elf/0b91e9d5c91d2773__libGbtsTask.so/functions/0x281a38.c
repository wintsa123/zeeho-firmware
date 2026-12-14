// 功能：实现 rfc_create_modem_status_cmdrsp：初始化、分配或创建对象并建立所需关联；调用 CsrMblkMallocCreate、CsrPanic、rfc_create_uih_header、rfc_calc_crbit、write_uints，使用字符串 "BLUESTACK_PANIC"，并访问全局量 DAT_00000009，根据条件分支处理。
// 名称：rfc_create_modem_status_cmdrsp
// 地址：0x281a38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_create_modem_status_cmdrsp
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,char param_5)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 local_30;
  int local_2c;

  puVar5 = &__stack_chk_guard;
  local_30 = 0;
  if (param_5 == '\0') {
    iVar6 = 2;
    puVar5 = (undefined4 *)0x8;
    uVar7 = 4;
  }
  else {
    iVar6 = 3;
    uVar7 = 5;
  }
  local_2c = __stack_chk_guard;
  bVar2 = param_5 != '\0';
  if (bVar2) {
    puVar5 = (undefined4 *)&DAT_00000009;
  }
  iVar3 = CsrMblkMallocCreate(&local_30,puVar5);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  uVar8 = ((*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x80) & 0xff) >> 7;
  rfc_create_uih_header(0,&local_30,uVar7,uVar8,0);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x36);
  iVar4 = rfc_calc_crbit(uVar8,param_2,1);
  write_uints(&local_30,0x4204,iVar4 << 1 | 0xe1,iVar6 << 1 | 1,param_3,!bVar2 | param_4);
  if (param_5 != '\0') {
    write_uint8(&local_30,param_5);
  }
  write_uint8(&local_30,uVar1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
