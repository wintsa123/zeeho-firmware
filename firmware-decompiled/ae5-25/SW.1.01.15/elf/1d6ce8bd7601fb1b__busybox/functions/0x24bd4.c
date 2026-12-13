// 功能：功能未能确认；函数体调用了 FUN_000974c8。
// 名称：FUN_00024bd4
// 地址：0x24bd4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00024bd4(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;

  pbVar3 = param_1;
  while (((uVar1 = (uint)*pbVar3, uVar1 == 0x5f || (uVar1 - 0x30 < 10)) ||
         ((uVar1 | 0x20) - 0x61 < 0x1a))) {
    pbVar2 = pbVar3 + 1;
    do {
      pbVar3 = pbVar2;
      pbVar2 = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
      if (uVar1 == 0) {
        if (0xff < (int)pbVar3 - (int)param_1) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("name is too long");
        }
        return;
      }
    } while ((uVar1 - 0x2d < 2) || ((uVar1 == 0x24 && (*pbVar2 == 0))));
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("illegal character with code %u at position %u",uVar1,(int)pbVar3 - (int)param_1);
}
