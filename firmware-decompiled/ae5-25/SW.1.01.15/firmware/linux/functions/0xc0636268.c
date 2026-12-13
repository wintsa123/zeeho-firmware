// 功能：功能未能确认；可见循环处理逻辑。
// 名称：in_aton
// 地址：0xc0636268
// 组件：Linux
// 反编译器：Ghidra 12.2

uint in_aton(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 4;
  uVar4 = 0;
  do {
    uVar3 = (uint)*param_1;
    uVar4 = uVar4 << 8;
    if (uVar3 != 0) {
      if (uVar3 != 0x2e) {
        uVar2 = 0;
        do {
          iVar1 = uVar2 * 10 + uVar3;
          if (uVar3 == 10) {
            uVar4 = uVar4 | uVar2;
            goto LAB_c06362a4;
          }
          param_1 = param_1 + 1;
          uVar3 = (uint)*param_1;
          uVar2 = iVar1 - 0x30;
        } while (uVar3 != 0 && uVar3 != 0x2e);
        uVar4 = uVar4 | uVar2;
        if (uVar3 == 0) goto LAB_c0636276;
      }
LAB_c06362a4:
      param_1 = param_1 + 1;
    }
LAB_c0636276:
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
    }
  } while( true );
}
