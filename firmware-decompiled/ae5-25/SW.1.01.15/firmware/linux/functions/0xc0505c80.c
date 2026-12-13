// 功能：功能未能确认；可见对 down_read、up_read 的调用。
// 名称：crypto_spawn_alg
// 地址：0xc0505c80
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_spawn_alg(int param_1)

{
  int iVar1;
  int iVar2;

  down_read(&DAT_c081ad88);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    up_read(&DAT_c081ad88);
    return -0xb;
  }
  iVar1 = crypto_mod_get(iVar2);
  if (iVar1 == 0) {
    *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) | 0x40;
    up_read(&DAT_c081ad88);
    return -0xb;
  }
  up_read(&DAT_c081ad88);
  return iVar2;
}
