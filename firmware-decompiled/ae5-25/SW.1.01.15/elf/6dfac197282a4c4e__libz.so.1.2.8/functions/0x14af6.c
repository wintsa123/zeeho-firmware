// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x38 处的操作。
// 名称：inflatePrime
// 地址：0x14af6
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflatePrime(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) {
    if ((int)param_2 < 0) {
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      return 0;
    }
    if ((int)param_2 < 0x11) {
      uVar1 = param_2 + *(uint *)(iVar2 + 0x3c);
      if (uVar1 < 0x21) {
        *(uint *)(iVar2 + 0x38) =
             ((param_3 & (1 << (param_2 & 0xff)) - 1U) << (*(uint *)(iVar2 + 0x3c) & 0xff)) +
             *(int *)(iVar2 + 0x38);
        *(uint *)(iVar2 + 0x3c) = uVar1;
        return 0;
      }
    }
  }
  return 0xfffffffe;
}
