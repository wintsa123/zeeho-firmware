// 功能：实现 sm_af_access_authorise：处理相关业务逻辑；调用 dm_sm_trust、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "sm DM_SM_UNACCEPTABLE protocol:0x%x channel:0…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sm_af_access_authorise
// 地址：0x267e98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_access_authorise(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x50);
  if ((*(ushort *)(iVar5 + 0x2a) & 9) != 0) {
    iVar3 = dm_sm_trust(param_1 + 8,(undefined4 *)(iVar5 + 8));
    if (iVar3 == 1) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"sm DM_SM_UNACCEPTABLE protocol:0x%x channel:0x%x",
                            *(undefined2 *)(iVar5 + 8),*(undefined2 *)(iVar5 + 10));
      }
      uVar2 = 0xe;
      goto LAB_00267eb4;
    }
    if (iVar3 == 2) {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar4 = 0x3c7;
      uVar6 = *(undefined4 *)(iVar5 + 0xc);
      uVar7 = *(undefined4 *)(iVar5 + 0x10);
      uVar2 = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(puVar4 + 4) = uVar6;
      *(undefined4 *)(puVar4 + 6) = uVar7;
      *(undefined4 *)(puVar4 + 8) = uVar2;
      *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(iVar5 + 0x18);
      send_dm_sm_common(puVar4,0);
      uVar2 = 0xffff;
      goto LAB_00267eb4;
    }
  }
  uVar2 = 0xd;
LAB_00267eb4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
