// 功能：为凭据安装线程 keyring 的实际实现：若 cred->thread_keyring 为空则调用 keyring_alloc 创建并实例化新线程 keyring 后挂入 cred，已存在则返回 0，失败返回错误码。
// 名称：install_thread_keyring_to_cred.part.0
// 地址：0xc050205c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint install_thread_keyring_to_cred_part_0(int param_1)

{
  uint uVar1;

  uVar1 = keyring_alloc(&DAT_c075dff8,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                        param_1,0x3f010000,1,0,0);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_1 + 0x5c) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
