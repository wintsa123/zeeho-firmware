// 功能：功能未能确认；可见循环处理逻辑。
// 名称：dev_seq_start
// 地址：0xc063be9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_seq_start(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *param_2;
  uVar3 = param_2[1];
  if (uVar2 == 0 && uVar3 == 0) {
    return 1;
  }
  if ((int)uVar3 >> 0x17 < (int)(uint)((uVar2 >> 0x17 | uVar3 << 9) < 0x100)) {
    do {
      uVar4 = uVar2 >> 0x17 | uVar3 << 9;
      iVar1 = *(int *)(uVar4 * 4);
      if ((iVar1 != 0) && (iVar1 = iVar1 + -0x10, iVar1 != 0)) {
        if ((uVar2 & 0x7fffff) == 1) {
          return iVar1;
        }
        uVar3 = 1;
        while( true ) {
          uVar3 = uVar3 + 1;
          if ((*(int *)(iVar1 + 0x10) == 0) || (iVar1 = *(int *)(iVar1 + 0x10) + -0x10, iVar1 == 0))
          break;
          if ((uVar2 & 0x7fffff) == uVar3) {
            return iVar1;
          }
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = 0;
      uVar2 = uVar4 * 0x800000 | 1;
      *param_2 = uVar2;
      param_2[1] = 0;
    } while (uVar4 < 0x100);
  }
  return 0;
}
