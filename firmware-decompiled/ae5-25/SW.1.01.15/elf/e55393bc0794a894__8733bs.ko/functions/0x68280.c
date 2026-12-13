// 功能：功能未能确认；可见对 hex2num_i 的调用。
// 名称：hwaddr_aton_i
// 地址：0x68280
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 hwaddr_aton_i(undefined1 *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar4 = 0;
  while( true ) {
    iVar1 = hex2num_i(*param_1);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar2 = hex2num_i(param_1[1]);
    if (iVar2 < 0) break;
    *param_2 = (byte)iVar2 | (byte)(iVar1 << 4);
    if (iVar4 < 5) {
      puVar3 = param_1 + 3;
      if (param_1[2] != ':') {
        return 0xffffffff;
      }
    }
    else {
      if (5 < iVar4 + 1) {
        return 0;
      }
      puVar3 = param_1 + 2;
    }
    iVar4 = iVar4 + 1;
    param_1 = puVar3;
    param_2 = param_2 + 1;
  }
  return 0xffffffff;
}
