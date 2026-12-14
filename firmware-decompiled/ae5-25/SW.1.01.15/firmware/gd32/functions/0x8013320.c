// 功能：更新诊断事件的周期累计记录。按编号查找或占用空项，符合状态掩码时递增计数，否则按条件清除，变化路径调用 0x8014216。
// 名称：FUN_08013320
// 地址：0x8013320
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08013320(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  short *psVar4;
  short *psVar5;
  undefined2 *local_1c [2];

  local_1c[0] = (undefined2 *)0x0;
  bVar1 = *(byte *)((int)param_1 + 0xb);
  if ((bVar1 & 0x4a) == 8) {
    iVar2 = FUN_080130f4(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_080130f4(0,local_1c,param_2);
      if (iVar2 == 0) {
        return 0;
      }
      *local_1c[0] = *(undefined2 *)(param_1 + 1);
      *(char *)(local_1c[0] + 1) = *(char *)(local_1c[0] + 1) + '\x01';
    }
    else {
      *(char *)(local_1c[0] + 1) = *(char *)(local_1c[0] + 1) + '\x01';
      psVar5 = (short *)*param_1;
      if (*(byte *)(*(int *)(psVar5 + 2) + 9) <= *(byte *)(local_1c[0] + 1)) {
        bVar1 = *(byte *)((int)param_1 + 0xb);
        if (param_2 == 1) {
          psVar4 = (short *)&DAT_200007f8;
          do {
            if (*psVar4 == *psVar5) {
              psVar4[0] = 0;
              psVar4[1] = 0;
              *(uint *)(psVar4 + 2) = (uint)*(byte *)(psVar4 + 2);
            }
            psVar4 = psVar4 + 4;
          } while (psVar4 != (short *)0x20000840);
        }
        bVar3 = *(byte *)((int)param_1 + 0xb) & 0x73;
        *(byte *)((int)param_1 + 0xb) = bVar3;
        *(undefined1 *)((int)param_1 + 10) = 0;
        if (bVar3 != bVar1) {
          FUN_08014214(*param_1);
        }
        FUN_080205fa(*(undefined2 *)(param_1 + 1),0x200007e4);
        FUN_080130d6(*param_1);
      }
    }
  }
  else {
    if ((bVar1 & 2) == 0) {
      return bVar1 & 2;
    }
    iVar2 = FUN_080130f4(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(char *)(local_1c[0] + 1) == '\0') {
      return 0;
    }
    *(undefined1 *)(local_1c[0] + 1) = 0;
  }
  FUN_08014216((&DAT_0804e506)[(uint)*(ushort *)(param_1 + 1) * 4],3,8,local_1c[0]);
  return 1;
}
