// 功能：功能未能确认；可见调用方 SSL_verify_client_post_handshake。
// 名称：FUN_0004c048
// 地址：0x4c048
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0004c048(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x4ac);
  if ((((uVar2 & 1) == 0) ||
      ((((-1 < *(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c &&
         (iVar1 = **(int **)(param_1 + 4), 0x303 < iVar1 && iVar1 != 0x10000)) &&
        ((int)(uVar2 << 0x1c) < 0)) && (*(int *)(param_1 + 0x5dc) != 3)))) ||
     (((0 < *(int *)(param_1 + 0x5ec) && ((int)(uVar2 << 0x1d) < 0)) ||
      ((uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14),
       (int)(uVar3 << 0x1d) < 0 && ((uVar2 & 2) == 0)))))) {
    return false;
  }
  return (uVar3 & 0x50) == 0;
}
