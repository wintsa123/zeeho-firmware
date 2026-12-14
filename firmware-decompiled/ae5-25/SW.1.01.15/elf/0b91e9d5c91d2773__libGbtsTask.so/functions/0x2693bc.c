// 功能：实现 sm_confirm_good：处理相关业务逻辑；调用 sm_acl_from_pairing、__stack_chk_fail、FUN_0026be6c，根据条件分支处理，读写参数对象字段。
// 名称：sm_confirm_good
// 地址：0x2693bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_confirm_good(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = sm_acl_from_pairing();
  bVar6 = -1 < (int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x1f);
  if (bVar6) {
    param_2[2] = *param_2;
    param_2[3] = param_2[1];
  }
  puVar5 = param_2 + 2;
  if (bVar6) {
    puVar5 = param_2;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x12);
  *puVar5 = *(undefined4 *)(param_1 + 0xe);
  iVar3 = __stack_chk_guard;
  puVar5[1] = uVar4;
  iVar2 = __stack_chk_guard;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0026be6c(param_2,param_1 + 0x2e,param_1,0,0xc);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
