// 功能：功能未能确认；可见对 crypto_register_shash、crypto_unregister_alg 的调用。
// 名称：crypto_register_shashes
// 地址：0xc05092f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_register_shashes(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < param_2) {
    iVar3 = 0;
    iVar2 = param_1;
    do {
      iVar1 = crypto_register_shash(iVar2);
      if (iVar1 != 0) {
        if (iVar3 == 0) {
          return iVar1;
        }
        iVar2 = (iVar3 + -1) * 0x180 + param_1 + 0x80;
        do {
          iVar3 = iVar2 + -0x180;
          crypto_unregister_alg(iVar2);
          iVar2 = iVar3;
        } while (iVar3 != param_1 + -0x100);
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x180;
    } while (param_2 != iVar3);
  }
  return 0;
}
