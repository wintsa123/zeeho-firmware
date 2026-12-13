// 功能：功能未能确认；根据 *(byte *)(param_1 + uVar1) & 0x7f 分派处理分支。
// 名称：UpdateBrateTblForSoftAP
// 地址：0x3da92
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void UpdateBrateTblForSoftAP(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    return;
  }
  uVar1 = 0;
  do {
    switch(*(byte *)(param_1 + uVar1) & 0x7f) {
    case 2:
    case 4:
    case 0xb:
    case 0x16:
      *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) | 0x80;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < param_2);
  return;
}
