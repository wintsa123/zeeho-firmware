// 功能：功能未能确认；可见对 char_for_nibble 的调用。
// 名称：hex2str
// 地址：0x54b2c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hex2str(byte *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (param_3 != 0) {
    pbVar3 = param_1;
    puVar1 = param_2;
    do {
      uVar2 = char_for_nibble(*pbVar3 >> 4);
      *puVar1 = uVar2;
      pbVar4 = pbVar3 + 1;
      uVar2 = char_for_nibble(*pbVar3 & 0xf);
      puVar1[1] = uVar2;
      pbVar3 = pbVar4;
      puVar1 = puVar1 + 2;
    } while (pbVar4 != param_1 + param_3);
  }
  param_2[param_3 * 2] = 0;
  return (param_3 & 0x7f) << 1;
}
