// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000c30e8
// 地址：0xc30e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c30e8(int param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_2 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + -4);
    do {
      puVar3 = puVar3 + 1;
      pcVar1 = (char *)*puVar3;
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
    } while ((*pcVar1 != *param_2) || (pcVar1[1] != param_2[1]));
    uVar2 = 1;
  }
  return uVar2;
}
