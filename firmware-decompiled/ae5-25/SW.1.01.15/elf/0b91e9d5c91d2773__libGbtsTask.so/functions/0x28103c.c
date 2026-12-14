// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrMblkMallocCreate、CsrPanic、rfc_create_uih_header、rfc_calc_crbit、write_uints，使用字符串 "BLUESTACK_PANIC"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0028103c
// 地址：0x28103c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028103c(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  uVar6 = ((*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x80) & 0xff) >> 7;
  if (*(char *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + 1) == '\0') {
    uVar4 = 0xe;
    uVar9 = 0x11;
    uVar7 = 10;
  }
  else {
    uVar9 = 3;
    uVar4 = 7;
    uVar7 = 3;
  }
  iVar2 = CsrMblkMallocCreate(&local_30,uVar4);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  rfc_create_uih_header(0,&local_30,uVar7,uVar6,0);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x36);
  iVar3 = rfc_calc_crbit(uVar6,param_2,1);
  iVar8 = *(int *)(*(int *)(param_1 + 8) + 0x58);
  bVar5 = *(char *)(*(int *)(param_1 + 8) + 7) << 2 | 3;
  if (*(char *)(iVar8 + 1) == '\0') {
    write_uints(&local_30,0x2484,iVar3 << 1 | 0x91,uVar9,bVar5,*(undefined1 *)(iVar8 + 2),
                (*(byte *)(iVar8 + 5) & 1) << 3 | (*(byte *)(iVar8 + 4) & 1) << 2 |
                *(byte *)(iVar8 + 3) & 3 | (*(byte *)(iVar8 + 6) & 3) << 4,
                *(undefined1 *)(iVar8 + 7),*(undefined1 *)(iVar8 + 8),*(undefined1 *)(iVar8 + 9),
                *(undefined2 *)(iVar8 + 10));
    write_uint8(&local_30,uVar1);
  }
  else {
    write_uints(&local_30,0x4203,iVar3 << 1 | 0x91,uVar9,bVar5);
    write_uint8(&local_30,uVar1);
  }
  if (param_2 == 0) {
    rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x1c,1);
  }
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,iVar2);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
