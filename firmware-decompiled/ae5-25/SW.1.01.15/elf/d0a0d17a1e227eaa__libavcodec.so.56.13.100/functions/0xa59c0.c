// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a50b4、LZCOUNT、FUN_000a3790、FUN_000a341c、FUN_000a5680，使用字符串 "illegal intra cbp "，并访问全局量 DAT_0043feb8，根据条件分支处理。
// 名称：FUN_000a59c0
// 地址：0xa59c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000a59c0(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  byte *local_58;
  uint local_44;
  undefined4 local_40;
  undefined1 auStack_3c [24];

  local_40 = 0;
  FUN_000a50b4();
  uVar9 = param_1[0x6e];
  puVar7 = param_1 + 0x6c;
  uVar12 = uVar9 & 7;
  uVar2 = uVar9 >> 3;
  iVar13 = param_1[0x6c];
  uVar15 = param_1[0x70];
  uVar5 = param_1[200];
  if ((int)param_1[0xca] <= (int)param_1[200]) {
    uVar5 = param_1[0xca];
  }
  if (uVar5 == 0xffffffff) {
    uVar5 = 2;
  }
  uVar10 = uVar9;
  if ((int)uVar9 < (int)uVar15) {
    uVar10 = uVar9 + 1;
  }
  iVar4 = (uint)*(byte *)(iVar13 + uVar2) << uVar12;
  if ((int)uVar9 < (int)uVar15) {
    uVar2 = uVar10 >> 3;
    uVar12 = uVar10 & 7;
  }
  param_1[0x6e] = uVar10;
  uVar9 = uVar5;
  if (-1 < iVar4 << 0x18) {
    uVar2 = *(uint *)(iVar13 + uVar2);
    uVar10 = uVar10 + 2;
    if (uVar15 <= uVar10) {
      uVar10 = uVar15;
    }
    param_1[0x6e] = uVar10;
    uVar9 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << uVar12;
    uVar2 = uVar10 >> 3;
    uVar12 = uVar10 & 7;
    uVar9 = uVar9 >> 0x1e;
    if ((int)uVar5 <= (int)uVar9) {
      uVar9 = uVar9 + 1;
    }
  }
  param_1[0xcb] = uVar9;
  uVar5 = param_1[0xc9];
  if ((int)uVar9 <= (int)param_1[0xc9]) {
    uVar5 = uVar9;
  }
  iVar4 = (uint)*(byte *)(iVar13 + uVar2) << uVar12;
  if (uVar5 == 0xffffffff) {
    uVar5 = 2;
  }
  uVar9 = uVar10;
  if ((int)uVar10 < (int)uVar15) {
    uVar9 = uVar10 + 1;
  }
  if ((int)uVar10 < (int)uVar15) {
    uVar12 = uVar9 & 7;
  }
  param_1[0x6e] = uVar9;
  if ((int)uVar10 < (int)uVar15) {
    uVar2 = uVar9 >> 3;
  }
  uVar10 = uVar5;
  if (-1 < iVar4 << 0x18) {
    uVar2 = *(uint *)(iVar13 + uVar2);
    uVar9 = uVar9 + 2;
    if (uVar15 <= uVar9) {
      uVar9 = uVar15;
    }
    param_1[0x6e] = uVar9;
    uVar10 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18) << uVar12;
    uVar2 = uVar9 >> 3;
    uVar12 = uVar9 & 7;
    uVar10 = uVar10 >> 0x1e;
    if ((int)uVar5 <= (int)uVar10) {
      uVar10 = uVar10 + 1;
    }
  }
  param_1[0xcc] = uVar10;
  uVar5 = param_1[0xcd];
  if ((int)param_1[0xcb] <= (int)param_1[0xcd]) {
    uVar5 = param_1[0xcb];
  }
  iVar4 = (uint)*(byte *)(iVar13 + uVar2) << uVar12;
  if (uVar5 == 0xffffffff) {
    uVar5 = 2;
  }
  uVar10 = uVar9;
  if ((int)uVar9 < (int)uVar15) {
    uVar10 = uVar9 + 1;
  }
  if ((int)uVar9 < (int)uVar15) {
    uVar12 = uVar10 & 7;
  }
  param_1[0x6e] = uVar10;
  if ((int)uVar9 < (int)uVar15) {
    uVar2 = uVar10 >> 3;
  }
  uVar9 = uVar5;
  if (-1 < iVar4 << 0x18) {
    uVar2 = *(uint *)(iVar13 + uVar2);
    uVar10 = uVar10 + 2;
    if (uVar15 <= uVar10) {
      uVar10 = uVar15;
    }
    param_1[0x6e] = uVar10;
    uVar9 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << uVar12;
    uVar2 = uVar10 >> 3;
    uVar12 = uVar10 & 7;
    uVar9 = uVar9 >> 0x1e;
    if ((int)uVar5 <= (int)uVar9) {
      uVar9 = uVar9 + 1;
    }
  }
  param_1[0xce] = uVar9;
  if ((int)param_1[0xcc] <= (int)uVar9) {
    uVar9 = param_1[0xcc];
  }
  iVar4 = (uint)*(byte *)(iVar13 + uVar2) << uVar12;
  if (uVar9 == 0xffffffff) {
    uVar9 = 2;
  }
  uVar5 = uVar10;
  if ((int)uVar10 < (int)uVar15) {
    uVar5 = uVar10 + 1;
  }
  if ((int)uVar10 < (int)uVar15) {
    uVar12 = uVar5 & 7;
  }
  param_1[0x6e] = uVar5;
  if ((int)uVar10 < (int)uVar15) {
    uVar2 = uVar5 >> 3;
  }
  puVar16 = (uint *)(iVar13 + uVar2);
  if ((int)uVar10 < (int)uVar15) {
    uVar10 = uVar5;
  }
  uVar2 = uVar9;
  if (-1 < iVar4 << 0x18) {
    uVar2 = *puVar16;
    uVar10 = uVar5 + 2;
    if (uVar15 <= uVar5 + 2) {
      uVar10 = uVar15;
    }
    param_1[0x6e] = uVar10;
    puVar16 = (uint *)(iVar13 + (uVar10 >> 3));
    uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << uVar12;
    uVar12 = uVar10 & 7;
    uVar2 = uVar2 >> 0x1e;
    if ((int)uVar9 <= (int)uVar2) {
      uVar2 = uVar2 + 1;
    }
  }
  param_1[0xcf] = uVar2;
  uVar2 = *puVar16;
  uVar12 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << uVar12;
  if (uVar12 < 0x8000000) {
    uVar5 = (0x1f - LZCOUNT(uVar12 | 1)) * 2 - 0x1f;
    uVar2 = (uVar10 + 0x20) - uVar5;
    local_44 = (uVar12 >> (uVar5 & 0xff)) - 1;
    if (uVar15 <= uVar2) {
      uVar2 = uVar15;
    }
    param_1[0x6e] = uVar2;
  }
  else {
    uVar2 = (byte)(&DAT_0043feb8)[uVar12 >> 0x17] + uVar10;
    if (uVar15 <= (byte)(&DAT_0043feb8)[uVar12 >> 0x17] + uVar10) {
      uVar2 = uVar15;
    }
    param_1[0x6e] = uVar2;
    local_44 = (uint)(byte)(&DAT_0043fcb8)[uVar12 >> 0x17];
  }
  if (local_44 < 7) {
    FUN_000a3790(param_1,&local_44);
    if (*(int *)(param_1[0x71] + 0x58) == 1) {
      uVar12 = param_1[0x6e];
      uVar2 = param_1[0x70];
      uVar5 = *(uint *)(param_1[0x6c] + (uVar12 >> 3));
      uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18) << (uVar12 & 7);
      if (uVar5 < 0x8000000) {
        uVar9 = (0x1f - LZCOUNT(uVar5 | 1)) * 2 - 0x1f;
        uVar12 = (uVar12 + 0x20) - uVar9;
        param_2 = (uVar5 >> (uVar9 & 0xff)) - 1;
        if (uVar2 <= uVar12) {
          uVar12 = uVar2;
        }
        param_1[0x6e] = uVar12;
      }
      else {
        if (uVar12 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17] <= uVar2) {
          uVar2 = uVar12 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
        }
        param_1[0x6e] = uVar2;
        param_2 = (uint)(byte)(&DAT_0043fcb8)[uVar5 >> 0x17];
      }
    }
    if (param_2 < 0x40) {
      bVar1 = (&DAT_0040cb94)[param_2 * 2];
      param_1[0xda] = (uint)bVar1;
      if ((bVar1 != 0) && (param_1[0xd8] == 0)) {
        uVar12 = param_1[0x6e];
        uVar2 = param_1[0x70];
        uVar5 = *(uint *)(param_1[0x6c] + (uVar12 >> 3));
        uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) << (uVar12 & 7);
        if (uVar5 < 0x8000000) {
          uVar12 = uVar12 + LZCOUNT(uVar5 | 1);
          uVar5 = 0x1f - LZCOUNT(uVar5 | 1);
          if (uVar2 <= uVar12) {
            uVar12 = uVar2;
          }
          uVar15 = (0x20 - uVar5) + uVar12;
          uVar9 = *(uint *)(param_1[0x6c] + (uVar12 >> 3));
          if (uVar15 <= uVar2) {
            uVar2 = uVar15;
          }
          param_1[0x6e] = uVar2;
          uVar12 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar12 & 7)) >> (uVar5 & 0xff);
          uVar2 = uVar12 >> 1;
          if ((uVar12 & 1) != 0) {
            uVar2 = -uVar2;
          }
        }
        else {
          if (uVar12 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17] <= uVar2) {
            uVar2 = uVar12 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
          }
          param_1[0x6e] = uVar2;
          uVar2 = (uint)(char)(&DAT_0043fab8)[uVar5 >> 0x17];
        }
        param_1[0xd7] = uVar2 + param_1[0xd7] & 0x3f;
      }
      uVar2 = 0;
      local_58 = &DAT_0040cc14;
      piVar14 = param_1 + 0xd3;
      do {
        iVar13 = *piVar14;
        iVar4 = param_1[0x8e];
        FUN_000a341c(param_1,auStack_3c,&local_40,uVar2);
        (*(code *)param_1[param_1[*local_58 + 199] + 0x112])
                  (iVar13 + iVar4,auStack_3c,local_40,param_1[0xd1]);
        uVar12 = uVar2 & 0xff;
        uVar2 = uVar2 + 1;
        if (((int)param_1[0xda] >> uVar12 & 1U) != 0) {
          FUN_000a5680(param_1,puVar7,&DAT_0040cc18,1,param_1[0xd7],iVar13 + iVar4,param_1[0xd1]);
        }
        piVar14 = piVar14 + 1;
        local_58 = local_58 + 1;
      } while (uVar2 != 4);
      FUN_000a36c4(param_1);
      (*(code *)param_1[local_44 + 0x11a])
                (param_1[0x8f],param_1[0x89] * 10 + param_1[0xfd],(int)param_1 + 0x416,param_1[0xd2]
                );
      (*(code *)param_1[local_44 + 0x11a])
                (param_1[0x90],param_1[0x89] * 10 + param_1[0xfe],param_1 + 0x108,param_1[0xd2]);
      iVar13 = param_1[0xda];
      if (iVar13 << 0x1b < 0) {
        FUN_000a5680(param_1,puVar7,&DAT_0040d200,0,(&DAT_0040c870)[param_1[0xd7]],param_1[0x8f],
                     param_1[0xd2]);
        iVar13 = param_1[0xda];
      }
      if (iVar13 << 0x1a < 0) {
        FUN_000a5680(param_1,puVar7,&DAT_0040d200,0,(&DAT_0040c870)[param_1[0xd7]],param_1[0x90],
                     param_1[0xd2]);
      }
      FUN_000a2934(param_1,0);
      puVar6 = param_1 + 0x9e;
      puVar11 = param_1 + 0xb6;
      *puVar6 = 0;
      param_1[0x9f] = 0xfffe0001;
      param_1[0xa6] = 0;
      param_1[0xa7] = 0xfffe0001;
      param_1[0xa8] = *puVar6;
      param_1[0xa9] = param_1[0x9f];
      puVar7 = param_1 + 0xb8;
      param_1[0xa0] = *puVar6;
      param_1[0xa1] = param_1[0x9f];
      *puVar11 = 0;
      param_1[0xb7] = 0xfffe0001;
      param_1[0xbe] = 0;
      param_1[0xbf] = 0xfffe0001;
      param_1[0xc0] = *puVar11;
      param_1[0xc1] = param_1[0xb7];
      iVar13 = param_1[0xb7];
      *puVar7 = *puVar11;
      param_1[0xb9] = iVar13;
      bVar17 = *(int *)(param_1[0x71] + 0x58) != 3;
      if (bVar17) {
        iVar13 = param_1[0x121];
        uVar8 = 0;
        puVar7 = (undefined4 *)param_1[0x8b];
      }
      else {
        uVar8 = 3;
      }
      uVar3 = 0;
      if (bVar17) {
        *(undefined1 *)(iVar13 + (int)puVar7) = uVar8;
      }
    }
    else {
      av_log(*param_1,0x10,"illegal intra cbp\n");
      uVar3 = 0xbebbb1b7;
    }
  }
  else {
    av_log(*param_1,0x10,"illegal intra chroma pred mode\n");
    uVar3 = 0xbebbb1b7;
  }
  return uVar3;
}
