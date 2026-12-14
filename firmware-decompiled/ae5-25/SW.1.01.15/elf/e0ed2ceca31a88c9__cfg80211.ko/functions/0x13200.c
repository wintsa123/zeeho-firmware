// 功能：实现 cfg80211_supported_cipher_suite：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：cfg80211_supported_cipher_suite
// 地址：0x13200
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_supported_cipher_suite(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x58)) {
    iVar2 = 0;
    piVar1 = (int *)(*(int *)(param_1 + 0x5c) + -4);
    do {
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*piVar1 == param_2) {
        return 1;
      }
    } while (iVar2 != *(int *)(param_1 + 0x58));
  }
  return 0;
}
