// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00105b1a
// 地址：0x105b1a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00105b1a(uint *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_3c [4];
  uint local_2c;
  uint *local_24;
  int local_20;
  int local_1c;
  uint uStack_18;

  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_24 = param_1;
  local_20 = param_2;
  local_1c = param_3;
  uStack_18 = param_4;
  thunk_EXT_FUN_100b8546(0x1d490,0x4f);
  DAT_0005839a = 0xffff;
  uVar9 = 0;
  uVar7 = 0;
  uVar8 = 0;
  iVar10 = 0x102c;
  do {
    if (((uint)*(byte *)((uVar7 >> 3) + local_20 + 1) & 1 << (uVar7 & 7)) == 0) {
      *(byte *)(uVar7 + 0x1d490) = *(byte *)(uVar7 + 0x1d490) | 4;
    }
    thunk_EXT_FUN_1001b0ea();
    uVar4 = 0;
    if (DAT_00000163 != 0) {
      local_3c[3] = uVar9 * 4;
      local_2c = uVar8 & 0xfffffffe;
      do {
        iVar2 = *(int *)(uVar4 * 4 + 0xbf4);
        if ((*(char *)(*(int *)(iVar2 + 0x164) + 0x1d) == '\0') &&
           ((_DAT_00000a40 == 0 || (_DAT_00000a40 != iVar2)))) {
          if (DAT_0005839a == 0xffff) {
            DAT_000583a0 = *(undefined4 *)(iVar2 + 0x290);
            DAT_0005839c = *(undefined4 *)(iVar2 + 0x28c);
            DAT_000583a4 = *(undefined4 *)(iVar2 + 0x294);
            DAT_0005839a = (ushort)*(byte *)(iVar2 + 0x1f2);
          }
          if ((~(*(uint *)(local_3c[3] + iVar2 + 0x28c) >> (uVar8 & 0xfe)) & 3) == 0) {
            *(byte *)(uVar7 + 0x1d490) = *(byte *)(uVar7 + 0x1d490) | 2;
            break;
          }
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < DAT_00000163);
    }
    thunk_EXT_FUN_1001b182();
    if (((*(uint *)(local_1c + (uVar7 >> 5) * 4) >> (uVar7 & 0x1f) & 1) == 0) ||
       (((*(char *)(iVar10 + 1) != '\0' || ((int)((uint)DAT_100bde2a << 0x19) < 0)) &&
        ((DAT_00000224 == uVar7 || ((DAT_00000225 == uVar7 || (DAT_00000226 == uVar7)))))))) {
      *(byte *)(uVar7 + 0x1d490) = *(byte *)(uVar7 + 0x1d490) | 8;
    }
    if (((uint)(&DAT_00058270)[uVar7 >> 5] >> (uVar7 & 0x1f) & 1) == 0) {
      *(byte *)(uVar7 + 0x1d490) = *(byte *)(uVar7 + 0x1d490) | 1;
    }
    uVar8 = uVar8 + 1 & 0xff;
    if (0x1f < uVar8) {
      uVar8 = 0;
      uVar9 = uVar9 + 1 & 0xff;
    }
    uVar7 = uVar7 + 1 & 0xff;
    if (0x4e < uVar7) {
      uVar8 = 0;
      bVar3 = 0;
      do {
        uVar9 = 0;
        pbVar5 = (byte *)0x1d490;
        cVar6 = 'O';
        do {
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          if (bVar1 == bVar3) {
            local_3c[(int)uVar9 >> 5] = local_3c[(int)uVar9 >> 5] | 1 << (uVar9 & 0x1f);
            uVar8 = uVar8 + 1 & 0xff;
          }
          uVar9 = uVar9 + 1;
          cVar6 = cVar6 + -1;
        } while (cVar6 != '\0');
        while( true ) {
          if ((param_4 <= uVar8) || (bVar3 = bVar3 + 1, 0xf < bVar3)) {
            if ((local_3c[0] == *local_24) &&
               ((local_3c[1] == local_24[1] && (local_3c[2] == local_24[2])))) {
              return 0;
            }
            local_24[2] = local_3c[2];
            local_24[1] = local_3c[1];
            *local_24 = local_3c[0];
            thunk_EXT_FUN_100b83c8(&DAT_00058368,&LAB_0001acd0,10);
            thunk_EXT_FUN_100b83c8(&DAT_00058372,&LAB_0001acda,10);
            thunk_EXT_FUN_100b83c8(&DAT_0005837c,0x1ace4,10);
            thunk_EXT_FUN_100b83c8(&DAT_00058386,local_20 + 1,10);
            thunk_EXT_FUN_100baae2(&DAT_00058390,local_24);
            (*(code *)0x639)(0x206,1,0,&DAT_00058368,0x40,0x503,0);
            return 1;
          }
          if (bVar3 == 0) break;
          uVar9 = 0;
          do {
            if (*(byte *)(uVar9 + 0x1d490) == bVar3) {
              local_3c[uVar9 >> 5] = local_3c[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
              uVar8 = uVar8 + 1 & 0xff;
            }
          } while ((uVar8 < param_4) && (uVar9 = uVar9 + 1 & 0xff, uVar9 < 0x4f));
        }
      } while( true );
    }
    if (2 < uVar9) {
      (*(code *)0xfc)(0,0x484,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
  } while( true );
}
