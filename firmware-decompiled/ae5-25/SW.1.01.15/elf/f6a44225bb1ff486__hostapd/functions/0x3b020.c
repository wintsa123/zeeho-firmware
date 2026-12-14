// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000342d6、FUN_00033e54、FUN_0003a9a6、FUN_0003a9f0，使用字符串 "RADIUS: Invalid message length"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b020
// 地址：0x3b020
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0003b020(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_1 != 0) && (0x13 < param_2)) {
    uVar4 = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
    if ((uVar4 < 0x14) || (param_2 < uVar4)) {
      FUN_000337a0(3,"RADIUS: Invalid message length");
    }
    else {
      if (param_2 != uVar4) {
        FUN_000337a0(2,"RADIUS: Ignored %lu extra bytes after RADIUS message",param_2 - uVar4);
      }
      piVar1 = (int *)FUN_000342d6(0x14);
      if (piVar1 != (int *)0x0) {
        iVar2 = FUN_00033e54(param_1,uVar4);
        *piVar1 = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_000342d6(0x40);
          piVar1[2] = iVar2;
          if (iVar2 != 0) {
            piVar1[3] = 0x10;
            piVar1[4] = 0;
            iVar2 = *(int *)(*piVar1 + 8);
            uVar4 = iVar2 + 0x14;
            uVar5 = *(int *)(*piVar1 + 4) + iVar2;
            piVar1[1] = iVar2;
            while( true ) {
              if (uVar5 <= uVar4) {
                return piVar1;
              }
              uVar3 = uVar5 - uVar4;
              if ((((uVar3 < 2) || ((int)uVar3 < (int)(uint)*(byte *)(uVar4 + 1))) ||
                  (*(byte *)(uVar4 + 1) < 2)) || (iVar2 = FUN_0003a9a6(piVar1,uVar4), iVar2 != 0))
              break;
              uVar4 = uVar4 + *(byte *)(uVar4 + 1);
            }
          }
        }
        FUN_0003a9f0(piVar1);
      }
    }
  }
  return (int *)0x0;
}
