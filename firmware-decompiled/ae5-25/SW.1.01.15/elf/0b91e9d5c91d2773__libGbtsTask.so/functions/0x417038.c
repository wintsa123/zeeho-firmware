// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00417038
// 地址：0x417038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00417038(uint *param_1,int param_2,int param_3,uint param_4)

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
  undefined1 *puVar10;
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
  thunk_EXT_FUN_b403100a(0xffff0001,0x4f);
  _DAT_83680032 = 0;
  uVar9 = 0;
  uVar7 = 0;
  uVar8 = 0;
  puVar10 = &DAT_102c0005;
  do {
    if (((uint)*(byte *)((uVar7 >> 3) + local_20 + 1) & 1 << (uVar7 & 7)) == 0) {
      *(byte *)(uVar7 + 0xd4900001) = *(byte *)(uVar7 + 0xd4900001) | 4;
    }
    thunk_EXT_FUN_b4031000();
    uVar4 = 0;
    if (DAT_0a400000 != 0) {
      local_3c[3] = uVar9 * 4;
      local_2c = uVar8 & 0xfffffffe;
      do {
        iVar2 = *(int *)(uVar4 * 4 + 0xbf40005);
        if ((*(char *)(*(int *)(iVar2 + 0x164) + 0x1d) == '\0') &&
           ((_DAT_83940000 == 0 || (_DAT_83940000 != iVar2)))) {
          if (_DAT_83680032 == 0xffff0001) {
            _DAT_8394000c = *(undefined4 *)(iVar2 + 0x290);
            _DAT_83940008 = *(undefined4 *)(iVar2 + 0x28c);
            _DAT_83940010 = *(undefined4 *)(iVar2 + 0x294);
            _DAT_102c0037 = (ushort)*(byte *)(iVar2 + 0x1f2);
          }
          if ((~(*(uint *)(local_3c[3] + iVar2 + 0x28c) >> (uVar8 & 0xfe)) & 3) == 0) {
            *(byte *)(uVar7 + 0xd4900001) = *(byte *)(uVar7 + 0xd4900001) | 2;
            break;
          }
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < DAT_0a400000);
    }
    thunk_EXT_FUN_b4031000();
    iVar2 = (uVar7 >> 5) * 4;
    if (((*(uint *)(local_1c + iVar2) >> (uVar7 & 0x1f) & 1) == 0) ||
       (((puVar10[1] != '\0' || ((int)((uint)DAT_de2a0000 << 0x19) < 0)) &&
        ((DAT_0224100b == uVar7 || ((DAT_0224100c == uVar7 || (DAT_0224100d == uVar7)))))))) {
      *(byte *)(uVar7 + 0xd4900001) = *(byte *)(uVar7 + 0xd4900001) | 8;
    }
    if ((*(uint *)(iVar2 + -0x532ffffb) >> (uVar7 & 0x1f) & 1) == 0) {
      *(byte *)(uVar7 + 0xd4900001) = *(byte *)(uVar7 + 0xd4900001) | 1;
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
        pbVar5 = &DAT_ffff0001;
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
            thunk_EXT_FUN_b403100a(0x83680000,0xacda0001,10);
            thunk_EXT_FUN_b403100a(0xace40005,0xacda0001,10);
            thunk_EXT_FUN_b403100a(0x837c0001,0x837c0001,10);
            thunk_EXT_FUN_b403100a(0x83860005,local_20 + 1,10);
            thunk_EXT_FUN_b403100a(0x5030005,local_24);
            (*_DAT_18500005)(0x6f80000,1,0,&DAT_102c0005,0x40,0x2060000,0);
            return 1;
          }
          if (bVar3 == 0) break;
          uVar9 = 0;
          do {
            if (*(byte *)(uVar9 + 0xd4900001) == bVar3) {
              local_3c[uVar9 >> 5] = local_3c[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
              uVar8 = uVar8 + 1 & 0xff;
            }
          } while ((uVar8 < param_4) && (uVar9 = uVar9 + 1 & 0xff, uVar9 < 0x4f));
        }
      } while( true );
    }
    if (2 < uVar9) {
      (*_DAT_01630001)(0,&DAT_0ca00000,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
  } while( true );
}
