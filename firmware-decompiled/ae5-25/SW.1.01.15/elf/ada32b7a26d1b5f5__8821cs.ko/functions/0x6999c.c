// 功能：功能未能确认；可见对 hex2byte_i 的调用。
// 名称：hexstr2bin
// 地址：0x6999c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 hexstr2bin(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if (param_3 == 0) {
    return 0;
  }
  puVar2 = param_2;
  do {
    iVar1 = hex2byte_i(param_1);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    puVar3 = puVar2 + 1;
    *puVar2 = (char)iVar1;
    param_1 = param_1 + 2;
    puVar2 = puVar3;
  } while (param_2 + param_3 != puVar3);
  return 0;
}
