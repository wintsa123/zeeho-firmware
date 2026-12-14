// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a9f0、FUN_00020a34、FUN_00020b58、FUN_000519ec，使用字符串 "P2P: GO not found for p2p_connect-auto - fall…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051d90
// 地址：0x51d90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00051d90(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((((int)((uint)*(byte *)(param_1 + 0xc48) << 0x1b) < 0) && (5 < *(int *)(param_1 + 0xb70))) &&
     (iVar2 = FUN_0004a9f0(param_1,param_1 + 0xb96), iVar2 < 1)) {
    FUN_00020a34(param_1,2,"P2P: GO not found for p2p_connect-auto - fallback to GO Negotiation");
    FUN_00020b58(*(undefined4 *)(param_1 + 0x14),3,"P2P-FALLBACK-TO-GO-NEG reason=GO-not-found");
    iVar2 = FUN_000519ec(param_1,1);
    if (iVar2 == 1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
