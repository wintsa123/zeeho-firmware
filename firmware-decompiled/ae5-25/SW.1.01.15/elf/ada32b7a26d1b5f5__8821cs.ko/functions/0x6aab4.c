// 功能：功能未能确认。
// 名称：rtw_classify8021d
// 地址：0x6aab4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_classify8021d(int param_1)

{
  uint uVar1;

  uVar1 = *(int *)(param_1 + 0x70) - 0x100;
  if (7 < uVar1) {
    if (*(short *)(param_1 + 0x94) == 8) {
      return (uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 1) >> 5
                   );
    }
    uVar1 = 0;
  }
  return uVar1;
}
