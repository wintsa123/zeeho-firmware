// 功能：功能未能确认。
// 名称：FUN_00094ecc
// 地址：0x94ecc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00094ecc(undefined4 param_1,int param_2,undefined1 *param_3)

{
  if (param_3 == (undefined1 *)0x0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffefffff;
  }
  else {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x100000;
    *(undefined1 *)(param_2 + 200) = *param_3;
  }
  return 0;
}
