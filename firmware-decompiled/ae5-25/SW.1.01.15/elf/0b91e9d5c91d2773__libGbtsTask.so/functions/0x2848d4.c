// 功能：功能未能确认；可见对 CIDME_GetCidcb、__android_log_print 的调用。
// 名称：L2CA_GetTpBdAddrFromCid
// 地址：0x2848d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_GetTpBdAddrFromCid(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CIDME_GetCidcb();
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s","L2CA_GetTpBdAddrFromCid");
    }
    tbdaddr_copy(param_2,*(int *)(iVar2 + 4) + -0x50);
    iVar2 = dm_acl_is_ble(*(int *)(iVar2 + 4) + -0x58);
    uVar4 = 1;
    *(uint *)(param_2 + 0xc) = (uint)(iVar2 != 0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
