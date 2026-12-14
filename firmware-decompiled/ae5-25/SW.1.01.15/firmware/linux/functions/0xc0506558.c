// 功能：批量注册步长 0x100 的算法数组，任一项失败时逆序注销此前已注册的全部算法并返回该错误码。
// 名称：crypto_register_algs
// 地址：0xc0506558
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_register_algs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  if (0 < param_2) {
    iVar3 = 0;
    iVar2 = param_1;
    do {
      iVar1 = crypto_register_alg(iVar2);
      if (iVar1 != 0) {
        iVar2 = param_1 + (iVar3 + -1) * 0x100;
        if (iVar3 == 0) {
          return iVar1;
        }
        do {
          crypto_unregister_alg(iVar2);
          bVar4 = iVar2 != param_1;
          iVar2 = iVar2 + -0x100;
        } while (bVar4);
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x100;
    } while (param_2 != iVar3);
  }
  return 0;
}
