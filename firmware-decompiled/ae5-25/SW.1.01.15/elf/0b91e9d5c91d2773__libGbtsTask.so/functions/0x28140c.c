// 功能：实现 rfc_create_linestatus_cmdrsp：初始化、分配或创建对象并建立所需关联；调用 CsrMblkMallocCreate、CsrPanic、rfc_create_uih_header、rfc_calc_crbit、write_uints，使用字符串 "BLUESTACK_PANIC"，根据条件分支处理，读写参数对象字段。
// 名称：rfc_create_linestatus_cmdrsp
// 地址：0x28140c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_create_linestatus_cmdrsp
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  iVar2 = CsrMblkMallocCreate(&local_30,8,&__DT_PLTGOT);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  uVar4 = ((*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x80) & 0xff) >> 7;
  rfc_create_uih_header(0,&local_30,4,uVar4,0);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x36);
  iVar3 = rfc_calc_crbit(uVar4,param_2,1);
  write_uints(&local_30,0x4205,iVar3 << 1 | 0x51,5,param_4,param_3,uVar1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
