// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00346cc6
// 地址：0x346cc6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00346cc6(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  dword *pdVar8;
  undefined4 uVar9;
  uint *puVar10;
  short *psVar11;
  undefined1 *puVar12;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  char local_1f;
  char local_1b;

  iVar1 = FUN_00327b48();
  if (0 < iVar1) {
    uVar9 = *_DAT_a5932bd2;
    uVar2 = FUN_00327ef0();
    FUN_00328010(uVar9,0xf1c06d02,uVar2,0x9e826cef);
  }
  iVar1 = FUN_00327b48();
  if (0 < iVar1) {
    FUN_00328010(*_DAT_a5932bd2,0x6746d22,0xf1c06d1c);
  }
  FUN_0032806c(&local_20);
  iVar1 = FUN_00327eec();
  if (iVar1 == 0x8204) {
    iVar3 = FUN_00327b44();
    iVar1 = _DAT_b7432bd2;
    if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_ba252be0,0x9e506d49,0x9e506d43);
    }
    _DAT_05dc6d85 = _DAT_ba552be0 - _DAT_b7432bd2;
    _DAT_05dc6d81 = FUN_003277f4();
    FUN_00327d9c(_DAT_05dc6d81,iVar1,_DAT_05dc6d85);
    iVar1 = _DAT_a4cf2bd2;
    _DAT_05dc6d7d = _DAT_b98d2be3 - _DAT_a4cf2bd2;
    _DAT_05dc6d79 = FUN_003277f0();
    FUN_00327da0(_DAT_05dc6d79,iVar1,_DAT_05dc6d7d);
  }
  else {
    iVar1 = FUN_00327eec();
    if (iVar1 == 0x8202) {
      iVar3 = FUN_00327b44();
      iVar1 = _DAT_b6d32bd2;
      if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_ba252be0,0x9e006db9,0x9e006db3);
      }
      _DAT_05786df5 = _DAT_ba652be0 - _DAT_b6d32bd2;
      _DAT_05786df1 = FUN_003277f4();
      FUN_00327d9c(_DAT_05786df1,iVar1,_DAT_05786df5);
      iVar1 = _DAT_a4532bd2;
      _DAT_05786ded = _DAT_b9292be3 - _DAT_a4532bd2;
      _DAT_05786de9 = FUN_003277f0();
      FUN_00327da0(_DAT_05786de9,iVar1,_DAT_05786ded);
    }
    else {
      iVar1 = FUN_00327eec();
      if ((iVar1 == 0x8206) || (iVar1 = FUN_00327eec(), iVar1 == 0x8207)) {
        iVar3 = FUN_00327b44();
        iVar1 = _DAT_b6572bd2;
        if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_ba252be0,0x9da46e35,0x9da46e2f);
        }
        _DAT_05946e71 = _DAT_b9012be0 - _DAT_b6572bd2;
        _DAT_05946e6d = FUN_003277f4();
        FUN_00327d9c(_DAT_05946e6d,iVar1,_DAT_05946e71);
        iVar1 = _DAT_a3e32bd2;
        _DAT_05946e69 = _DAT_b9452be3 - _DAT_a3e32bd2;
        _DAT_05946e65 = FUN_003277f0();
        FUN_00327da0(_DAT_05946e65,iVar1,_DAT_05946e69);
      }
      else {
        iVar1 = FUN_00327eec();
        if (iVar1 == 0x8201) {
          iVar3 = FUN_00327b44();
          iVar1 = _DAT_b5e72bd2;
          if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_ba252be0,0x9d506ea5,0x9d506e9f);
          }
          _DAT_06846ee1 = _DAT_b8dd2be0 - _DAT_b5e72bd2;
          _DAT_06846edd = FUN_003277f4();
          FUN_00327d9c(_DAT_06846edd,iVar1,_DAT_06846ee1);
          iVar1 = _DAT_a3732bd2;
          _DAT_06846ed9 = _DAT_ba352be3 - _DAT_a3732bd2;
          _DAT_06846ed5 = FUN_003277f0();
          FUN_00327da0(_DAT_06846ed5,iVar1,_DAT_06846ed9);
        }
        else {
          iVar1 = FUN_00327eec();
          if (iVar1 == 0x8205) {
            iVar1 = FUN_00327b44();
            uVar2 = _DAT_b9712bd2;
            if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(*_DAT_ba252be0,0x9d006f15,0x9d006f0f);
            }
            if (local_20 == '\0') {
              iVar1 = FUN_00327b48();
              if (1 < iVar1) {
                FUN_00328010(*_DAT_a53f2bd2,0x6546f46,0xef9c6f40);
              }
              uVar2 = _DAT_b9a12bd2;
              _DAT_01a06f66 = 0;
              _DAT_01a06f62 = FUN_003277f0();
              FUN_00327da0(_DAT_01a06f62,uVar2,_DAT_01a06f66);
              uVar2 = _DAT_b92d2bd2;
              _DAT_01a06f5e = 0;
              _DAT_01a06f5a = FUN_003277f4();
              FUN_00327d9c(_DAT_01a06f5a,uVar2,_DAT_01a06f5e);
            }
            else {
              _DAT_015c6faa = 0;
              _DAT_015c6fa6 = FUN_003277f0();
              FUN_00327da0(_DAT_015c6fa6,uVar2,_DAT_015c6faa);
              uVar2 = _DAT_b9e12bd2;
              _DAT_015c6fa2 = 0;
              _DAT_015c6f9e = FUN_003277f4();
              FUN_00327d9c(_DAT_015c6f9e,uVar2,_DAT_015c6fa2);
            }
          }
          else {
            iVar1 = FUN_00327b48();
            if (0 < iVar1) {
              FUN_00328010(*_DAT_a5932bd2,0xeece6fee,0xeef46fda);
            }
            iVar1 = FUN_00327b48();
            if (0 < iVar1) {
              uVar9 = *_DAT_a5932bd2;
              uVar2 = FUN_00327ef0();
              FUN_00328010(uVar9,0xeeac7016,uVar2,0x9c6a7003);
            }
            iVar1 = FUN_00327b48();
            if (0 < iVar1) {
              FUN_00328010(*_DAT_a5932bd2,0xb67036,0xeeac7030);
            }
          }
        }
      }
    }
  }
  iVar1 = FUN_00327b48();
  if (1 < iVar1) {
    FUN_00328010(*_DAT_ba252be0,0x9c447059,_DAT_ee807061,_DAT_ee807059,0xee80705f);
  }
  iVar1 = _DAT_05d47079;
  iVar3 = FUN_00327760(_DAT_05d47079,_DAT_a1f52bd2,4);
  if (iVar3 != 0) {
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
      FUN_00328010(*_DAT_a5932bd2,0x56709e,0xee44708a);
    }
    FUN_00327fb0(0x1846114b);
                    /* WARNING: Read-only address (ram,0x001070b5) is written */
    uRam001070b5 = 0;
                    /* WARNING: Read-only address (ram,0x001070b9) is written */
    uRam001070b9 = 0;
    goto LAB_00347612;
  }
  uVar7 = 0;
  iVar3 = iVar1;
  while (uVar7 < *(ushort *)(iVar1 + 4)) {
    if (*(short *)(iVar3 + 6) == 0xc) {
      puVar10 = (uint *)(iVar3 + 9);
      goto LAB_003470cc;
    }
    uVar7 = uVar7 + *(byte *)(iVar3 + 8) + 3 & 0xffff;
    iVar3 = iVar1 + uVar7;
  }
  puVar10 = (uint *)0x0;
LAB_003470cc:
  if (puVar10 == (uint *)0x0) {
    iVar1 = FUN_00327b44();
    if (0 < iVar1) {
      FUN_00328010(*_DAT_ba492be1,0xfd56739e,0xeb447398);
    }
  }
  else {
    iVar1 = FUN_00327b44();
    if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_ba252be0,0xecc4710a,puVar10,0xf0e92d00,0xeddc7102);
    }
    *(byte *)(puVar10 + 3) = (byte)puVar10[3] & 0xfb;
    pcVar4 = (code *)FUN_003280e4();
    if (pcVar4 == (code *)&DAT_000f4240) {
      uVar7 = 0x5004;
    }
    else if (&DAT_000f4240 < pcVar4) {
      if (pcVar4 == (code *)&DAT_002dc6c0) {
        uVar7 = 0x8001;
      }
      else if (&DAT_002dc6c0 < pcVar4) {
        if (pcVar4 == (code *)&DAT_00319750) {
          uVar7 = 0x7001;
        }
        else {
          if (pcVar4 != (code *)&DAT_003d0900) goto LAB_003471dc;
          uVar7 = 0x5001;
        }
      }
      else if (pcVar4 == (code *)0x16e360) {
        uVar7 = 0x8002;
      }
      else {
        if (pcVar4 != (code *)&DAT_001e8480) goto LAB_003471dc;
        uVar7 = 0x5002;
      }
    }
    else if (pcVar4 == (code *)0x70800) {
      uVar7 = 0x252c005;
    }
    else if ((code *)0x70800 < pcVar4) {
      if (pcVar4 == (code *)0x7a120) {
        uVar7 = 0x5008;
      }
      else {
        if (pcVar4 != strtoul + 4) goto LAB_003471dc;
        uVar7 = 0x6004;
      }
    }
    else if (pcVar4 == (code *)(DWORD_ARRAY_00018184 + 0x101f)) {
      uVar7 = 0x252c014;
    }
    else if (pcVar4 == (code *)&__DT_SYMTAB[0x12d2].st_value) {
      uVar7 = 0x6010;
    }
    else {
LAB_003471dc:
      uVar7 = 0;
    }
    *puVar10 = uVar7;
    *(byte *)(puVar10 + 3) = (byte)puVar10[3] & 0xfc;
    iVar1 = FUN_00327b44();
    if (1 < iVar1) {
      FUN_00328010(*_DAT_a53f2bd2,0xebd07222,(byte)puVar10[2] & 1,0xecc47218);
    }
    iVar1 = FUN_00327b48();
    if (1 < iVar1) {
      uVar7 = *puVar10;
      if (uVar7 == 0x6010) {
        pdVar8 = &__DT_SYMTAB[0x12d2].st_value;
      }
      else if (uVar7 < 0x6011) {
        if (uVar7 == 0x5004) {
          pdVar8 = &DAT_000f4240;
        }
        else if (uVar7 < 0x5005) {
          if (uVar7 == 0x5001) {
            pdVar8 = (dword *)&DAT_003d0900;
          }
          else if (uVar7 == 0x5002) {
            pdVar8 = &DAT_001e8480;
          }
          else {
LAB_003472ee:
            pdVar8 = (dword *)0x0;
          }
        }
        else if (uVar7 == 0x5008) {
          pdVar8 = (dword *)0x7a120;
        }
        else {
          if (uVar7 != 0x6004) goto LAB_003472ee;
          pdVar8 = (dword *)(strtoul + 4);
        }
      }
      else if (uVar7 == 0x8002) {
        pdVar8 = (dword *)0x16e360;
      }
      else if (uVar7 < 0x8003) {
        if (uVar7 == 0x7001) {
          pdVar8 = (dword *)&DAT_00319750;
        }
        else {
          if (uVar7 != 0x8001) goto LAB_003472ee;
          pdVar8 = (dword *)&DAT_002dc6c0;
        }
      }
      else if (uVar7 == 0x252c005) {
        pdVar8 = (dword *)0x70800;
      }
      else {
        if (uVar7 != 0x252c014) goto LAB_003472ee;
        pdVar8 = DWORD_ARRAY_00018184 + 0x101f;
      }
      FUN_00328010(*_DAT_a53f2bd2,0x99f87309,uVar7,pdVar8,0xebd0730c);
    }
    iVar1 = FUN_00327b48();
    if (1 < iVar1) {
      FUN_00328010(*_DAT_ba252be0,0xeb8c7336,((byte)puVar10[3] & 7) >> 2,0xebb0732c);
    }
    iVar1 = FUN_00327b48();
    if (1 < iVar1) {
      FUN_00328010(*_DAT_ba252be0,0xeb68735a,(byte)puVar10[3] & 1,0xeb8c7350);
    }
    iVar1 = FUN_00327b48();
    if (1 < iVar1) {
      FUN_00328010(*_DAT_ba252be0,0xeb44737e,((byte)puVar10[3] & 3) >> 1,0xeb687374);
    }
  }
  uVar7 = 0;
  iVar1 = _DAT_eae273b4;
  while (uVar7 < *(ushort *)(_DAT_eae273b4 + 4)) {
    if (*(short *)(iVar1 + 6) == 0xf4) {
      iVar1 = iVar1 + 9;
      goto LAB_003473c0;
    }
    uVar7 = uVar7 + *(byte *)(iVar1 + 8) + 3 & 0xffff;
    iVar1 = _DAT_eae273b4 + uVar7;
  }
  iVar1 = 0;
LAB_003473c0:
  if ((iVar1 == 0) || (local_20 != '\0')) {
    iVar1 = FUN_00327b48();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_a5932bd2,0xfc2474b8,0x918474a9);
    }
  }
  else {
    if (local_1f == '\x01') {
      *(undefined1 *)(iVar1 + 3) = 0x90;
      iVar3 = FUN_00327b48();
      if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_a53f2bd2,0x913c73f5,0x913c73ef);
      }
    }
    else if (local_1f == '\x02') {
      *(undefined1 *)(iVar1 + 3) = 0xa0;
      iVar3 = FUN_00327b48();
      if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_a53f2bd2,0x9128741d,0x91287417);
      }
    }
    else if (local_1f == '\x03') {
      *(undefined1 *)(iVar1 + 3) = 0xb0;
      iVar3 = FUN_00327b48();
      if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_a53f2bd2,0xea6c744c,0x9118743d);
      }
    }
    if (local_1b == '\0') {
      *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) | 0x10;
      iVar1 = FUN_00327b48();
      if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_a53f2bd2,0xea447474,0x91047465);
      }
    }
    else if (local_1b == '\x01') {
      *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) & 0xef;
      iVar1 = FUN_00327b48();
      if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_a53f2bd2,0xea28749c,0x90f0748d);
      }
    }
  }
  iVar1 = FUN_00327eec();
  if ((iVar1 == 0x8206) || (iVar1 = FUN_00327eec(), iVar1 == 0x8207)) {
    iVar3 = _DAT_f5ae74e6;
    uVar7 = 0;
    iVar1 = _DAT_f5ae74e6;
    while (psVar11 = (short *)(iVar1 + 6), uVar7 < *(ushort *)(iVar3 + 4)) {
      iVar5 = FUN_00327ef0();
      if ((iVar5 == 0x8206) || (iVar5 = FUN_00327ef0(), iVar5 == 0x8207)) {
        if (*psVar11 == 0x30) {
          puVar12 = (undefined1 *)(iVar1 + 9);
          goto LAB_0034752a;
        }
      }
      else {
        iVar5 = FUN_00327eec();
        if (iVar5 == 0x8205) {
          if (*psVar11 == 0x44) {
            puVar12 = (undefined1 *)(iVar1 + 9);
            goto LAB_0034752a;
          }
        }
        else if (*psVar11 == 0x3c) {
          puVar12 = (undefined1 *)(iVar1 + 9);
          goto LAB_0034752a;
        }
      }
      uVar7 = *(byte *)(iVar1 + 8) + uVar7 + 3 & 0xffff;
      iVar1 = iVar3 + uVar7;
    }
    puVar12 = (undefined1 *)0x0;
LAB_0034752a:
    if (puVar12 == (undefined1 *)0x0) {
      iVar1 = FUN_00327b48();
      if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_a5932bd2,0xfada761c,0x97a0760d);
      }
    }
    else {
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iVar1 = FUN_00327cdc();
      if (((((iVar1 == 0xb7) || (iVar1 = FUN_00327eec(), iVar1 == 0x8207)) ||
           (iVar1 = FUN_00327cdc(), iVar1 == 0xb4)) ||
          ((iVar1 = FUN_00327cdc(), iVar1 == 0xb5 || (iVar1 = FUN_00327cdc(), iVar1 == 0xb1)))) ||
         (iVar1 = FUN_00327cdc(), iVar1 == 0xa0)) {
        puVar6 = (undefined4 *)FUN_00327fe8();
        *puVar12 = *(undefined1 *)((int)puVar6 + 5);
        puVar12[1] = *(undefined1 *)(puVar6 + 1);
        puVar12[2] = *(undefined1 *)((int)puVar6 + 3);
        puVar12[3] = *(undefined1 *)((int)puVar6 + 2);
        puVar12[4] = *(undefined1 *)((int)puVar6 + 1);
        puVar12[5] = *(undefined1 *)puVar6;
        for (iVar1 = 0; iVar1 < 6; iVar1 = iVar1 + 1) {
          FUN_0032846c((int)&uStack_34 + iVar1 * 2,0xf5ae75a8,puVar12[iVar1]);
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_00328094();
        for (iVar1 = 0; iVar1 < 6; iVar1 = iVar1 + 1) {
          puVar12[iVar1] = *(undefined1 *)((int)puVar6 + (5 - iVar1));
          FUN_0032846c((int)&uStack_34 + iVar1 * 2,0xf58675c3);
        }
      }
      iVar1 = FUN_00327b44();
      if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_ba252be0,0xfb0275f4,&uStack_34,0xe8ee75e3);
      }
      _DAT_fb0275fe = *puVar6;
      _DAT_fb027602 = *(undefined2 *)(puVar6 + 1);
    }
  }
LAB_00347612:
  iVar1 = _DAT_fada7636;
  iVar3 = FUN_00327764(_DAT_fada7636,uRam9c432bd2,8);
  if (iVar3 == 0) {
    iVar1 = FUN_00327764(_DAT_0528767a + -4 + iVar1,uRam9c032bd2,4);
    if (iVar1 == 0) {
      DAT_fa5a76d0 = 1;
      iVar1 = FUN_00327eec();
      if (((iVar1 != 0x8206) && (iVar1 = FUN_00327eec(), iVar1 != 0x8205)) &&
         (iVar1 = FUN_00327eec(), iVar1 != 0x8207)) {
        FUN_00327f7c();
      }
      _DAT_b2c276dc = 0xffffffff;
      FUN_00328004();
    }
    else {
      iVar1 = FUN_00327b44();
      if (0 < iVar1) {
        FUN_00328010(*_DAT_ba492be1,0x977e7683,0xe852767c);
      }
      FUN_00327fac(_DAT_fa5a76aa);
    }
  }
  else {
    iVar1 = FUN_00327b44();
    if (0 < iVar1) {
      FUN_00328010(*_DAT_ba492be1,0x979a7643,0xe892763c);
    }
    FUN_00327fac(_DAT_fa9c766a);
  }
  return;
}
