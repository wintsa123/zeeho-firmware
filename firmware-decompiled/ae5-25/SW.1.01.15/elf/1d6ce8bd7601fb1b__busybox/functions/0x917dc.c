// 功能：功能未能确认；函数体调用了 FUN_0009d94a、FUN_0008f9b4。
// 名称：FUN_000917dc
// 地址：0x917dc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000917dc(undefined4 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;

  pcVar2 = (char *)*param_1;
  if (*pcVar2 == '0') {
    uVar3 = (byte)pcVar2[1] | 0x20;
    if (((uVar3 == 0x78) || ((byte)pcVar2[1] - 0x30 < 10)) &&
       ((FUN_0009d94a(pcVar2,param_1,0), uVar3 == 0x78 ||
        ((9 < *(byte *)*param_1 - 0x30 && (*(byte *)*param_1 != 0x2e)))))) {
      uVar1 = FUN_0008f9b4();
      return uVar1;
    }
  }
  uVar1 = FUN_0009d8f8(pcVar2,param_1);
  return uVar1;
}
