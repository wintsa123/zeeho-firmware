// 功能：实现 rfc_create_test_cmdrsp：初始化、分配或创建对象并建立所需关联；调用 CsrMblkGetLength、CsrMblkDiscardTail、CsrMblkMallocCreate、CsrPanic、rfc_create_uih_header，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_00281902，根据条件分支处理。
// 名称：rfc_create_test_cmdrsp
// 地址：0x2817e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_create_test_cmdrsp(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_3c [2];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_34 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  local_3c[0] = param_3;
  uVar2 = CsrMblkGetLength(param_3);
  uVar7 = (uint)(0x7d < uVar2);
  uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x46);
  bVar1 = 0x7f < uVar2;
  if ((int)uVar6 < (int)(uVar2 + 6 + uVar7 + (uint)bVar1)) {
    if (param_2 == 0) {
      uVar5 = 0;
      goto LAB_00281902;
    }
    uVar6 = uVar6 - 6 & 0xffff;
    uVar7 = (uint)(0x7d < uVar6);
    uVar6 = uVar6 - uVar7 & 0xffff;
    bVar1 = 0x7f < uVar6;
    uVar6 = uVar6 - bVar1 & 0xffff;
    CsrMblkDiscardTail(local_3c,uVar2 - uVar6 & 0xffff);
    uVar2 = uVar6;
  }
  iVar3 = CsrMblkMallocCreate(&local_34,uVar7 + bVar1 + 5);
  iVar4 = CsrMblkMallocCreate(&local_30,1);
  if (iVar4 == 0 || iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  uVar6 = ((*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x80) & 0xff) >> 7;
  rfc_create_uih_header(0,&local_34,uVar2 + 2 + (uint)bVar1 & 0xffff,uVar6,0);
  uVar6 = rfc_calc_crbit(uVar6,param_2,1);
  write_uint8(&local_34,(uVar6 & 0x7f) << 1 | 0x21);
  if (uVar2 < 0x80) {
    write_uint8(&local_34,(uVar2 & 0x7f) << 1 | 1);
  }
  else {
    write_uint16(&local_34,(uVar2 & 0x7fff) << 1);
  }
  uVar5 = CsrMblkJoinChain(iVar3,local_3c[0]);
  write_uint8(&local_30,*(undefined1 *)(*(int *)(param_1 + 4) + 0x36));
  uVar5 = CsrMblkJoinChain(uVar5,iVar4);
LAB_00281902:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
