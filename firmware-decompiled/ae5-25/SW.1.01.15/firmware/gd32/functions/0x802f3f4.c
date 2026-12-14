// 功能：CAN 接收分派，按描述符匹配并从 0x8057244 选择处理器。三个槽位依次对应空回调 0x80393e4、传输处理 0x80183d0 和报文缓存 0x802e464，部分记录还会转到 0x8031310。
// 名称：FUN_0802f3f4
// 地址：0x802f3f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f3f4(uint param_1,int param_2,byte *param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  short *psVar9;
  undefined1 *local_24;
  int local_20;
  undefined1 local_1c;
  byte local_19 [5];

  if (DAT_20006bfc != '\x01') {
    return;
  }
  uVar6 = *(uint *)(param_3 + 4);
  if ((int)uVar6 < 0) {
    if ((uVar6 & 0x60000000) != 0) {
      return;
    }
  }
  else if (uVar6 - 0x800 < 0x7ffff800) {
    return;
  }
  if (((((*param_3 < 9) && (*(int *)(param_3 + 8) != 0)) &&
       (iVar5 = FUN_0802f368(param_1,local_19), iVar5 == 0)) &&
      (((local_19[0] & 0xfd) != 0 && (local_19[0] != 4)))) &&
     (*(char *)((int)*(short **)*_DAT_20006bf8 + 0x1d) != '\x01')) {
    uVar6 = *(uint *)(param_3 + 4);
    psVar9 = *(short **)*_DAT_20006bf8;
    do {
      if (((*(int *)(psVar9 + 0xc) == param_2) &&
          ((*(uint *)(psVar9 + 2) & *(uint *)(psVar9 + 4)) == (*(uint *)(psVar9 + 4) & uVar6))) &&
         (*(byte *)(psVar9 + 10) == param_1)) {
        bVar2 = *param_3;
        uVar7 = (uint)bVar2;
        puVar8 = *(undefined1 **)(param_3 + 8);
        if (uVar7 < *(byte *)(psVar9 + 6)) {
          if (uVar6 != 0x772) {
            return;
          }
          if (*(int *)(psVar9 + 8) == -1) {
            return;
          }
          if ((code *)(&PTR_FUN_080393e4_1_08057244)[*(int *)(psVar9 + 8)] == (code *)0x0) {
            return;
          }
          local_20 = CONCAT22(local_20._2_2_,(ushort)bVar2);
          local_24 = puVar8;
          (*(code *)(&PTR_FUN_080393e4_1_08057244)[*(int *)(psVar9 + 8)])(*psVar9,&local_24);
          return;
        }
        if (uVar6 == 0x7df) {
          FUN_080399b4();
        }
        if ((*(int *)(psVar9 + 8) != -1) &&
           ((code *)(&PTR_FUN_080393e4_1_08057244)[*(int *)(psVar9 + 8)] != (code *)0x0)) {
          local_20 = CONCAT22(local_20._2_2_,(ushort)bVar2);
          local_24 = puVar8;
          (*(code *)(&PTR_FUN_080393e4_1_08057244)[*(int *)(psVar9 + 8)])(*psVar9,&local_24);
        }
        if ((char)psVar9[0xe] != '\x01') {
          return;
        }
        iVar5 = FUN_08031504();
        if (iVar5 == 0) {
          return;
        }
        uVar6 = *(uint *)(param_3 + 4);
        local_24 = (undefined1 *)0x0;
        cVar3 = *(char *)((int)*(short **)*_DAT_20006bf8 + 0x1d);
        psVar4 = *(short **)*_DAT_20006bf8;
        while( true ) {
          if (cVar3 == '\x01') {
            return;
          }
          if (*psVar4 == *psVar9) break;
          cVar3 = *(char *)((int)psVar4 + 0x3d);
          psVar4 = psVar4 + 0x10;
        }
        if (uVar7 < 2) {
          return;
        }
        local_1c = (undefined1)uVar6;
        local_20 = (uint)CONCAT11(*puVar8,puVar8[1]) << 0x10;
        FUN_0802028c(&local_24,puVar8 + 2,uVar7 - 2);
        FUN_08031310(0,uVar6 & 0xff,&local_24);
        return;
      }
      pcVar1 = (char *)((int)psVar9 + 0x3d);
      psVar9 = psVar9 + 0x10;
    } while (*pcVar1 != '\x01');
  }
  return;
}
