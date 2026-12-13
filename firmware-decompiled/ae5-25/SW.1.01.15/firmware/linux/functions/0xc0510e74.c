// 功能：功能未能确认；可见对 crypto_unregister_alg、crypto_register_alg 的调用。
// 名称：crypto_register_rngs
// 地址：0xc0510e74
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_register_rngs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < param_2) {
    iVar2 = param_1 + 0x40;
    iVar3 = 0;
    do {
      if (0x200 < *(uint *)(iVar2 + -0x34)) {
        iVar1 = -0x16;
LAB_c0510ec2:
        if (iVar3 != 0) {
          iVar2 = (iVar3 + -1) * 0x140 + param_1 + 0x40;
          do {
            iVar3 = iVar2 + -0x140;
            crypto_unregister_alg(iVar2);
            iVar2 = iVar3;
          } while (iVar3 != param_1 + -0x100);
        }
        return iVar1;
      }
      *(undefined **)(iVar2 + 0xa8) = &DAT_c06e34e4;
      *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xfffffff0 | 0xc;
      iVar1 = crypto_register_alg(iVar2);
      iVar2 = iVar2 + 0x140;
      if (iVar1 != 0) goto LAB_c0510ec2;
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
  }
  return 0;
}
