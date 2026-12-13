// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fa000
// 地址：0x3fa000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003fa000(uint param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  int local_58;
  uint local_44;
  char *local_40;
  undefined1 *local_3c;
  uint local_38;
  undefined2 local_34 [2];
  int local_30;
  undefined2 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  iVar7 = FUN_003f9ed0(param_1,local_34,&local_40);
  if (iVar7 != 0) {
    if (iVar7 == 9) {
      bVar1 = *(byte *)(param_1 + 0x16);
      iVar7 = (uint)bVar1 * 2;
      (&DAT_0260000d)[iVar7] = *(undefined1 *)(param_1 + 0x10);
      *(undefined1 *)(iVar7 + 0x260000e) = *(undefined1 *)(param_1 + 0x11);
      *(undefined2 *)((uint)bVar1 * 0x28 + -0x4acfffe6) = *(undefined2 *)(&DAT_0260000d + iVar7);
      return 0;
    }
    return iVar7;
  }
  DAT_7a380011 = *(char *)(param_1 + 0x15);
  if (DAT_7a380011 == '\0') {
    FUN_003f8f68(1);
    DAT_7a380012 = '\x01';
    DAT_7a380013 = 0;
    _DAT_7a380005 = local_34[0];
  }
  else {
    if (*(char *)(param_1 + 0x16) != '\0') {
      if (*(char *)(param_1 + 0x16) != '\x01') {
        return 0x12;
      }
      FUN_003f8f68(2);
      local_58 = 1;
      DAT_7a380013 = 2;
      _DAT_7a380007 = local_34[0];
      FUN_003f9196(1);
      puVar11 = &DAT_52180005;
      local_30 = 0x7a700001;
      goto LAB_003fa090;
    }
    FUN_003f8f68(2);
    DAT_7a380012 = '\x02';
    _DAT_7a380005 = local_34[0];
  }
  local_58 = 0;
  FUN_003f9196(0);
  puVar11 = &DAT_7a180001;
  local_30 = -0x4ad00000;
LAB_003fa090:
  cVar2 = *(char *)(param_1 + 4);
  puVar11[0x2e] = cVar2;
  puVar11[0x2c] = *(undefined1 *)(param_1 + 5);
  puVar11[0x2d] = *(undefined1 *)(param_1 + 6);
  uVar8 = thunk_EXT_FUN_b403100a((uint)*(byte *)(param_1 + 8) << 5,10);
  *(undefined4 *)(puVar11 + 0x10) = uVar8;
  puVar11[0x14] = *(undefined1 *)(param_1 + 9);
  puVar11[0x15] = *(undefined1 *)(param_1 + 10);
  puVar11[0x16] = *(undefined1 *)(param_1 + 0xb);
  *(undefined4 *)(puVar11 + 0x18) = 0;
  *(undefined2 *)(puVar11 + 0x32) = 0;
  if ((cVar2 == '\x04') && (DAT_73260005 == '\x7f')) {
    FUN_003ffa48();
  }
  else {
    FUN_003ffa76();
  }
  uVar3 = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)(puVar11 + 0x30) = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(local_30 + 0x3a) = uVar3;
  (&DAT_0260000d)[local_58 * 2] = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)(local_58 * 2 + 0x260000e) = *(undefined1 *)(param_1 + 0x11);
  iVar7 = _DAT_68b40002;
  local_44 = (uint)*(ushort *)(param_1 + 0x17);
  local_38 = local_44;
  local_1c = _DAT_68b40002;
  local_24 = _DAT_7a2c0029;
  local_28 = _DAT_7a2c0025;
  local_20 = _DAT_7a2c002d;
  uVar13 = thunk_EXT_FUN_b403100a(local_44,5);
  local_38 = (int)uVar13 + local_38 * 3;
  local_3c = (undefined1 *)
             (param_1 & 0xffff0000 |
             (uint)*(ushort *)((int)&local_28 + (int)((ulonglong)uVar13 >> 0x20) * 2));
  if (local_1c != iVar7) {
    thunk_EXT_FUN_b4031000();
  }
  _DAT_7a180005 = local_38;
  _DAT_7a180009 = (uint)local_3c;
  (*_DAT_57440005)(puVar11[0x2e]);
  uVar5 = 0;
  if (_DAT_ad500001 != (code *)0x0) {
    uVar5 = (*_DAT_ad500001)();
  }
  puVar11[0x2f] = uVar5;
  uVar6 = 0;
  if (_DAT_ad500019 != (code *)0x0) {
    uVar6 = (*_DAT_ad500019)();
  }
  *(undefined2 *)(local_30 + 0x3e) = uVar6;
  local_3c = &DAT_ad500001;
  if (((DAT_7a18000d != '\0') && (local_58 != 0)) && (DAT_7a380012 == '\0')) {
    DAT_7a180016 = puVar11[0x15];
    DAT_7a180017 = puVar11[0x16];
    _DAT_7a180019 = 0;
    DAT_ad50000f = puVar11[0x2e];
    DAT_ad50000d = puVar11[0x2c];
    DAT_ad50000e = puVar11[0x2d];
    DAT_7a180015 = puVar11[0x14];
    _DAT_7a180031 = *(undefined2 *)(puVar11 + 0x30);
    _DAT_7a180033 = *(undefined2 *)(puVar11 + 0x32);
    _DAT_7a180035 = 0;
    DAT_ad500010 = puVar11[0x2f];
    _DAT_b530003e = *(undefined2 *)(local_30 + 0x3e);
  }
  iVar7 = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    uVar10 = 0;
    local_2c = (undefined2 *)&DAT_cb780001;
    do {
      if (((&DAT_7a380012)[uVar10] == '\x02') || ((&DAT_7a380012)[uVar10] == '\x01')) {
        if (uVar10 == 0) {
          puVar12 = (undefined4 *)&DAT_ad30e0b6;
        }
        else {
          puVar12 = (undefined4 *)&DAT_7a380005;
        }
        iVar7 = (*_DAT_05200001)(*(undefined2 *)(&DAT_7a380005 + uVar10 * 2),&local_40);
        if (iVar7 == 0) {
          if (local_40[0x1e6] == 'J') {
            iVar7 = 2;
            uVar9 = 0;
            uVar8 = 0xb;
          }
          else {
            local_30 = uVar10 * 0x28;
            if (*(int *)(&DAT_3c500000 + local_30) != 0) {
              if ((int)((uint)*(byte *)(*(int *)(&DAT_3c500000 + local_30) + 0x2b6) << 0x1e) < 0) {
                iVar7 = 0xc;
                uVar9 = (uint)*(byte *)(*(int *)(&DAT_02600001 + uVar10 * 0x28) + 0x2b6);
                uVar8 = 4;
                goto LAB_003fa3b8;
              }
              (*_DAT_3c500000)(uVar10);
            }
            iVar7 = FUN_003f8ecc(uVar10);
            if (iVar7 == 0) {
              (*_DAT_3c800001)(uVar10,local_40);
              iVar4 = local_30;
              *(undefined2 *)(local_30 + 0x260001b) = *(undefined2 *)(uVar10 * 2 + -0x1e0ffff3);
              uVar5 = 0;
              if (_DAT_4b540005 != (code *)0x0) {
                uVar5 = (*_DAT_4b540005)();
              }
              *(undefined1 *)(iVar4 + 0x260001d) = uVar5;
              if (_DAT_4b540009 == (code *)0x0) {
                uVar5 = 0;
              }
              else {
                uVar5 = (*_DAT_4b540009)();
              }
              *(undefined1 *)(iVar4 + 0x260001e) = uVar5;
              if (((*(short *)(local_40 + 0x222) == 0x61) && (*local_40 == '\0')) &&
                 (local_3c[0xe] == '\0')) {
                *(undefined2 *)(&DAT_0260001f + iVar4) = 0x153;
              }
              else {
                *(undefined2 *)(&DAT_0260001f + iVar4) = uVar3;
              }
              *(undefined2 *)(iVar4 + 0x2600023) = *local_2c;
              if (*(int *)(&DAT_3c500000 + local_30) == 0) {
                uVar9 = *(uint *)(&DAT_02600001 + uVar10 * 0x28);
                iVar7 = 2;
                uVar8 = 5;
              }
              else if ((local_40[0x2b6] & 1U) == 0) {
                iVar7 = 0x1f;
                uVar9 = (uint)*(byte *)(*(int *)(&DAT_3c500000 + uVar10 * 0x28) + 0x2b6);
                uVar8 = 6;
              }
              else if ((int)((uint)(byte)local_40[0x2b6] << 0x1e) < 0) {
                iVar7 = 0xc;
                uVar9 = (uint)*(byte *)(*(int *)(&DAT_3c500000 + uVar10 * 0x28) + 0x2b6);
                uVar8 = 7;
              }
              else {
                (*_DAT_4b540001)(local_40);
                if ((*(char *)((int)puVar12 + 0x2d) != '\n') ||
                   (*(char *)((int)puVar12 + 0x2e) != '\0')) {
                  (*_DAT_3c900001)();
                  (*_DAT_3c900001)();
                  if ((DAT_02600018 == '\x01') || (DAT_3c40001c == '\x01')) {
                    if (*(char *)((int)puVar12 + 0x17) == '\0') {
                      *(undefined1 *)((int)puVar12 + 0x17) = 1;
                    }
                  }
                  else {
                    iVar7 = (*_DAT_17d40001)();
                    if (iVar7 == 0) {
                      iVar7 = 0xc;
                      uVar9 = 0;
                      uVar10 = 0;
                      uVar8 = 9;
                      goto LAB_003fa3b8;
                    }
                    (*_DAT_17d40001)(puVar12 + 7);
                    *puVar12 = 0;
                    puVar12[1] = 0;
                    _DAT_426c0001 = 0;
                    *(undefined2 *)(puVar12 + 0xd) = 0;
                    *(undefined1 *)((int)puVar12 + 0x17) = 1;
                    (*_DAT_17a00001)();
                    (*_DAT_17a00001)(0x20,1000,0);
                  }
                  *(undefined4 *)(&DAT_02600011 + iVar4) = 0;
                  *(undefined4 *)(&DAT_02600005 + iVar4) = 0;
                  *(undefined2 *)(iVar4 + 0x2600015) = 4;
                  iVar7 = (*_DAT_3c840001)(uVar10);
                  if ((iVar7 == 0) &&
                     (*(undefined2 *)(iVar4 + 0x2600021) = 0, (&DAT_7a380012)[uVar10] != '\x01')) {
                    (&DAT_7a380012)[uVar10] = 3;
                    goto LAB_003fa494;
                  }
                  break;
                }
                iVar7 = 0xc;
                uVar10 = (uint)*(byte *)((int)puVar12 + 0x2d);
                uVar9 = (uint)*(byte *)((int)puVar12 + 0x2e);
                uVar8 = 8;
              }
            }
            else {
              uVar10 = (uint)(byte)local_40[0x1e6];
              uVar9 = 0;
              uVar8 = 10;
            }
          }
LAB_003fa3b8:
          FUN_003f9e46(uVar8,iVar7,uVar10,uVar9);
        }
        else {
          FUN_003f9e46(3,iVar7,uVar10,*(undefined2 *)(&DAT_7a180001 + uVar10 * 2));
        }
        break;
      }
LAB_003fa494:
      uVar10 = uVar10 + 1 & 0xff;
    } while (uVar10 < 2);
  }
  if (DAT_7a18000d != '\0') {
    DAT_7a18000d = 0;
    (*_DAT_127c0001)(local_40[0x1f2],2);
    (*_DAT_127c0001)(local_40[0x1f2],1);
    DAT_7a18000d = '\x01';
    (*_DAT_127c0001)(local_40[0x1f2],2);
  }
  return iVar7;
}
