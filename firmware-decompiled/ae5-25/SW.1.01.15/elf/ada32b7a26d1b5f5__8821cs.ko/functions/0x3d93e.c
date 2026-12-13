// 功能：功能未能确认；根据 *pbVar1 & 0x7f 分派处理分支。
// 名称：UpdateBrateTbl
// 地址：0x3d93e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void UpdateBrateTbl(undefined4 param_1,int param_2)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_2 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    switch(*pbVar1 & 0x7f) {
    case 2:
    case 4:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x18:
    case 0x30:
      *pbVar1 = *pbVar1 | 0x80;
    }
  } while (pbVar1 != (byte *)(param_2 + 0xf));
  return;
}
