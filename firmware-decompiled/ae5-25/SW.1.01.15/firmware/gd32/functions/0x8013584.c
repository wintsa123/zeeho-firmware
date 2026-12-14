// 功能：按编号提交诊断事件结果。查描述符并检查所属周期、类别过滤及使能条件，获准后交给 0x8013480 更新，状态变化时标记位图并通知。
// 名称：FUN_08013584
// 地址：0x8013584
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_08013584(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  undefined4 local_2c;
  short local_28;
  char local_21;
  byte local_1f;
  ushort *local_1c;

  FUN_08013440(param_1,&local_1c);
  puVar1 = local_1c;
  if (local_1c == (ushort *)0x0) {
    bVar7 = 1;
  }
  else {
    iVar8 = *(int *)(local_1c + 2);
    uVar3 = (uint)*(byte *)(iVar8 + 5);
    if (uVar3 < 5) {
      if ((&DAT_200007f0)[uVar3] == '\x01') {
        bVar7 = 1;
        if ((((DAT_2000073c == '\0') && (_DAT_20000740 != 0xffffff)) &&
            ((*(int **)(local_1c + 0xe) == (int *)0x0 ||
             (_DAT_20000740 != **(int **)(local_1c + 0xe))))) &&
           (iVar2 = FUN_080130ba(DAT_20000744,local_1c), iVar2 == 0)) {
          pcVar4 = *(char **)(iVar8 + 0xc);
          if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
            piVar5 = (int *)(*(int *)(pcVar4 + 4) + -4);
            do {
              piVar5 = piVar5 + 1;
              if ((&DAT_2000072c)[*(byte *)(*piVar5 + 1)] == '\0') {
                bVar7 = 0;
              }
            } while ((int *)(*(int *)(pcVar4 + 4) + (uint)(byte)(*pcVar4 - 1) * 4) != piVar5);
            if (bVar7 == 0) {
              return 0;
            }
          }
          uVar3 = (uint)*puVar1;
          if (uVar3 < 9) {
            cVar6 = (&DAT_2000075f)[uVar3 * 0x10];
          }
          else {
            cVar6 = '\x10';
          }
          FUN_08013480(puVar1,param_2,1,&local_2c);
          if ((local_28 != 0) && (local_21 != cVar6)) {
            FUN_08014214(local_2c,cVar6);
          }
          bVar7 = local_1f & 6;
          if ((local_1f & 6) != 0) {
            FUN_080205fa(local_28,0x200007e4);
            FUN_080130d6(local_1c);
            bVar7 = 0;
          }
        }
      }
      else {
        bVar7 = 1;
      }
    }
    else {
      bVar7 = 1;
    }
  }
  return bVar7;
}
