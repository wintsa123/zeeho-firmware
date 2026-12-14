// 功能：实现 sm_aes_generate_confirm_rand_xor_p1：处理相关业务逻辑；调用 sm_acl_from_pairing、__stack_chk_fail、sm_xor_128，根据条件分支处理，读写参数对象字段。
// 名称：sm_aes_generate_confirm_rand_xor_p1
// 地址：0x26a178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_generate_confirm_rand_xor_p1(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  iVar4 = sm_acl_from_pairing();
  if ((int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f) < 0) {
    iVar4 = sm_acl_from_pairing(param_1);
    uVar1 = *(undefined1 *)(iVar4 + 0x3c);
    iVar4 = sm_acl_from_pairing(param_1);
    uVar2 = CONCAT11(uVar1,*(undefined1 *)(iVar4 + 8));
  }
  else {
    iVar4 = sm_acl_from_pairing(param_1);
    uVar1 = *(undefined1 *)(iVar4 + 8);
    iVar4 = sm_acl_from_pairing(param_1);
    uVar2 = CONCAT11(uVar1,*(undefined1 *)(iVar4 + 0x3c));
  }
  iVar4 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x3e) = uVar2;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sm_xor_128(param_2,param_3,param_1 + 0x3e);
  return;
}
