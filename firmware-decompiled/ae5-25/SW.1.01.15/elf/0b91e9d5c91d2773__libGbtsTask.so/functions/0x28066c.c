// 功能：实现 rfc_af_client_par_neg_cfm：处理相关业务逻辑；调用 CsrPmemFree、crank_channel_fsm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_client_par_neg_cfm
// 地址：0x28066c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_client_par_neg_cfm(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar5 + 0x54);
  bVar1 = *(byte *)(iVar3 + 1);
  bVar8 = bVar1 == 0xe0;
  if (bVar8) {
    bVar1 = *(byte *)(iVar3 + 7);
  }
  else {
    iVar3 = 0;
  }
  uVar7 = (ushort)bVar1;
  if (bVar8) {
    *(ushort *)(iVar5 + 0x42) = uVar7;
    iVar6 = iVar2;
  }
  else {
    iVar6 = *(int *)(param_1 + 4);
    uVar7 = *(ushort *)(iVar6 + 0x34) | 0x800;
  }
  if (!bVar8) {
    *(ushort *)(iVar6 + 0x34) = uVar7;
    *(short *)(iVar5 + 0x42) = (short)iVar3;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x54);
  uVar7 = *(ushort *)(iVar3 + 4);
  CsrPmemFree(iVar3);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = 0;
  iVar3 = *(int *)(param_1 + 8);
  if (*(ushort *)(*(int *)(iVar3 + 0x4c) + 2) < uVar7) {
    *(ushort *)(iVar3 + 0x34) = *(ushort *)(iVar3 + 0x34) | 0x100;
    crank_channel_fsm(param_1,0,4);
    uVar4 = 0xffff;
  }
  else {
    *(ushort *)(iVar3 + 0x46) = uVar7;
    uVar4 = 9;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = 3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
