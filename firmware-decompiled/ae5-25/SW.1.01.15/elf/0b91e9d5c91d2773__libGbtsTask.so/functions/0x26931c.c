// 功能：实现 sm_encrypt_using_stk：转换、编码或序列化数据；调用 sm_reduce_enc_key_size、sm_acl_from_pairing、sm_start_encryption、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_encrypt_using_stk
// 地址：0x26931c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_encrypt_using_stk(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  *(undefined1 *)(param_1 + 8) = 2;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 6) = 0x20;
  sm_reduce_enc_key_size(param_1 + 0xe,*(undefined1 *)(param_1 + 0xc));
  uVar3 = (*(ushort *)(param_1 + 10) & 0x3fff) >> 8;
  if ((*(ushort *)(param_1 + 10) & 0xff) != 0) {
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x40;
  }
  if ((int)(uVar3 << 0x1f) < 0) {
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 3;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0xc;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x10;
  }
  iVar2 = sm_acl_from_pairing(param_1);
  if ((*(ushort *)(iVar2 + 0x1a) & 1) == 0) {
    if (iVar1 == __stack_chk_guard) {
      sm_start_encryption(param_1,param_1 + 0xe,*(ushort *)(iVar2 + 0x1a) & 1);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
