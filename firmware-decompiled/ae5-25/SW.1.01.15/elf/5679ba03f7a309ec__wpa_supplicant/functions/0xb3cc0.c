// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020e90、FUN_000b0c86、FUN_00020f7a、FUN_000208a8、FUN_00020f5e，使用字符串 "DH: shared key"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b3cc0
// 地址：0xb3cc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b3cc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  if (((param_3 != 0) && (param_1 != 0)) && (param_2 != 0)) {
    local_1c[0] = *(undefined4 *)(param_3 + 0x10);
    iVar1 = FUN_00020e90();
    if (iVar1 != 0) {
      iVar2 = FUN_000b0c86(**(undefined1 **)(param_3 + 4),*(undefined4 *)(param_3 + 0xc),
                           *(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                           *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar1 + 8),local_1c);
      if (-1 < iVar2) {
        FUN_00020f7a(iVar1,local_1c[0]);
        FUN_000208a8(2,"DH: shared key",*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
        return iVar1;
      }
      FUN_00020f5e(iVar1);
      FUN_000204c8(3,"DH: crypto_dh_derive_secret failed");
    }
  }
  return 0;
}
