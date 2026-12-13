// 功能：功能未能确认；可见对 mmioset 的调用。
// 名称：ip_options_fragment
// 地址：0xc0654a38
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_options_fragment(int param_1)

{
  byte bVar1;
  uint __n;
  byte *__s;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;

  __s = (byte *)(*(int *)(param_1 + 0xa4) + *(ushort *)(param_1 + 0x98) + 0x14);
  uVar3 = (uint)*(byte *)(param_1 + 0x24);
  if (*(byte *)(param_1 + 0x24) != 0) {
    do {
      while( true ) {
        bVar1 = *__s;
        if (bVar1 == 0) {
          return;
        }
        if (bVar1 != 1) break;
        uVar4 = uVar3 - 1;
        pbVar2 = __s + 1;
LAB_c0654a84:
        __s = pbVar2;
        uVar3 = uVar4;
        if ((int)uVar4 < 1) goto LAB_c0654a88;
      }
      __n = (uint)__s[1];
      uVar4 = uVar3 - __n;
      if (__n < 2 || (int)uVar3 < (int)__n) {
        return;
      }
      pbVar2 = __s + __n;
      if ((bVar1 & 0x80) != 0) goto LAB_c0654a84;
      mmioset(__s,1,__n);
      __s = pbVar2;
      uVar3 = uVar4;
    } while (0 < (int)uVar4);
  }
LAB_c0654a88:
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 199;
  return;
}
