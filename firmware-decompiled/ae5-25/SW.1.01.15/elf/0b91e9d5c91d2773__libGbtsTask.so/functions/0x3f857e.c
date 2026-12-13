// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f857e
// 地址：0x3f857e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f857e(uint param_1,uint param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 *param_6)

{
  byte bVar1;
  code *pcVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  short *psVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined2 local_50;
  ushort local_4c [2];
  ushort local_48 [2];
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;

  local_54 = (undefined4 *)&DAT_7a2c0001;
  local_58 = 0;
  iVar11 = *(int *)((param_2 & 0xff) * 0x28 + -0x52b00000);
  local_24 = param_1;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  if (iVar11 == 0) {
    (*_DAT_18440000)(0x9210001,0,2,&local_20,1);
    return;
  }
  if (DAT_ad50000e == '\n') {
    local_24 = param_1 - 8 & 0xffff;
  }
  if ((param_2 & 0xff) == 0) {
    iVar13 = -0x4ad00000;
    puVar14 = &DAT_ad300001;
  }
  else {
    iVar13 = 0x7a700001;
    puVar14 = (undefined1 *)0x85dc0005;
  }
  if (*(char *)((uint)*(byte *)(iVar11 + 0x1f2) * 0x50 + 0x35b4004b) != '\0') {
    uVar5 = (*_DAT_7a2c0001)();
    iVar11 = *(int *)(&DAT_02600005 + (local_20 & 0xff) * 0x28);
    *(undefined4 *)((uint)*(byte *)(iVar11 + 0x1f2) * 0x50 + 0x35b4000d) = uVar5;
    *(undefined4 *)((uint)*(byte *)(iVar11 + 0x1f2) * 0x50 + 0x35b40021) = uVar5;
    uVar6 = (_DAT_b530000c & 0x1ff) >> 3;
    local_5c = CONCAT31(local_5c._1_3_,(char)uVar6);
    if (((uVar6 != 0x3f) && (uVar6 != 0)) && (uVar6 != 1)) {
      if (uVar6 == 2) {
        if (DAT_ad50000e != '\0') goto LAB_003f8684;
      }
      else if (uVar6 == 3) {
        if (DAT_ad50000e != '\x02') goto LAB_003f8684;
      }
      else if (uVar6 == 4) {
        if (DAT_ad50000e != '\b') goto LAB_003f8684;
      }
      else if (uVar6 == 5) {
        if (DAT_ad50000e != '\t') goto LAB_003f8684;
      }
      else if (uVar6 == 6) {
        if (DAT_ad50000e != '\n') goto LAB_003f8684;
      }
      else if (uVar6 == 8) {
        if (DAT_ad50000e != '\x04') goto LAB_003f8684;
      }
      else if ((uVar6 != 9) || (DAT_ad50000e != '\v')) {
LAB_003f8684:
        (*_DAT_18440000)(0x9140001,0,1,&local_5c,1);
      }
    }
    *(undefined1 *)
     ((uint)*(byte *)(*(int *)(&DAT_02600005 + (local_20 & 0xff) * 0x28) + 0x1f2) * 0x50 +
     -0x7a23ffb5) = 0;
    iVar11 = (*_DAT_39200000)();
    _DAT_17bc0005 = (code *)(iVar11 + 0xa0U & 0xfffffff);
  }
  *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(puVar14 + 0x28);
  local_30 = iVar13 + 0x18;
  (*_DAT_17bc0005)(local_30,&local_40,local_4c,&local_34,local_48);
  local_38 = (uint)local_4c[0] + (uint)local_48[0];
  if ((*(short *)(iVar13 + 0x34) != 0) && (*(char *)(iVar13 + 0x3d) == '\0')) {
    *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(puVar14 + 0x24);
    *(undefined2 *)(iVar13 + 0x34) = 0;
    *(undefined1 *)(iVar13 + 0x14) = 0;
  }
  if (*(short *)(puVar14 + 0x32) == 0) {
    uVar5 = (*_DAT_42780001)();
    uVar7 = (*_DAT_72ec0001)();
    uVar3 = thunk_EXT_FUN_b403100a(uVar7,uVar5);
    *(undefined2 *)(puVar14 + 0x32) = uVar3;
  }
  if (local_1c == 0) {
    local_50 = (ushort)local_24;
  }
  else {
    local_50 = (ushort)(local_24 >> 1);
  }
  local_44 = (uint)local_50;
  local_3c = local_44;
  if ((*(short *)(iVar13 + 0x34) == 0) ||
     ((iVar11 = FUN_003f8312(iVar13,puVar14,local_38 & 0xffff,local_44,0), iVar11 != 0 &&
      (*(short *)(iVar13 + 0x34) == 0)))) {
    local_3c = *(ushort *)(iVar13 + 0x3e) + local_3c;
  }
  if ((local_38 < local_3c) || (local_40 == 0)) {
    *(int *)(puVar14 + 0xc) = *(int *)(puVar14 + 0xc) + 1;
    (&DAT_72ec0001)[local_20 & 0xff] = 1;
    *(uint *)(puVar14 + 0x18) = *(int *)(puVar14 + 0x18) + (uint)*(ushort *)(puVar14 + 0x32);
    if (param_5 != 0) {
      uVar5 = FUN_003f83aa(1,*(undefined4 *)(&DAT_02600005 + (local_20 & 0xff) * 0x28),local_54 + 1)
      ;
      *local_54 = uVar5;
      if (DAT_ad50000e == '\n') {
        (*_DAT_42900005)(8);
      }
    }
    if (param_6 != (undefined4 *)0x0) {
      (*_DAT_72e40001)(local_24);
    }
    iVar11 = (uint)*(byte *)(*(int *)((local_20 & 0xff) * 0x28 + -0x52b00000) + 0x1f2) * 0x50;
    *(uint *)(&DAT_85dc0011 + iVar11) = *(int *)(&DAT_85dc0011 + iVar11) + (uint)_DAT_e1f0000b;
    if (DAT_ad50000e == '\n') {
      FUN_003f7cac();
    }
    iVar11 = (*_DAT_39200000)();
    iVar13 = *(int *)((local_20 & 0xff) * 0x28 + -0x52b00000);
    if ((iVar11 - *(int *)((uint)*(byte *)(iVar13 + 0x1f2) * 0x50 + -0x7a23fff3) & 0xfffffffU) <
        0xc80) {
      return;
    }
    goto LAB_003f8ca2;
  }
  if (*(short *)(iVar13 + 0x34) == 0) {
    *(undefined1 *)(iVar13 + 0x3d) = 0;
    if (((*(int *)(&DAT_02600005 + (local_20 & 0xff) * 0x28) != 0) &&
        (bVar1 = *(byte *)(*(int *)(&DAT_02600005 + (local_20 & 0xff) * 0x28) + 0x2b6),
        (int)((uint)bVar1 << 0x1e) < 0)) && ((bVar1 & 1) != 0)) {
      *(char *)(iVar13 + 0x3d) = (char)(1 << (local_20 & 0xff));
    }
    if (DAT_ad50000e == '\n') {
      local_58 = FUN_003f7e94();
    }
    if (param_5 != 0) {
      uVar5 = FUN_003f83aa(1,*(undefined4 *)(&DAT_02600005 + (local_20 & 0xff) * 0x28),local_54 + 1)
      ;
      *local_54 = uVar5;
      if (DAT_ad50000e == '\n') {
        (*_DAT_72e40001)(8);
      }
    }
    *(undefined4 *)(iVar13 + 4) = local_54[1];
    uVar5 = 0;
    if (_DAT_e1f00015 != (code *)0x0) {
      uVar5 = (*_DAT_e1f00015)();
    }
    *(char *)(iVar13 + 10) = (char)((uint)uVar5 >> 0x18);
    *(char *)(iVar13 + 0xb) = (char)((uint)uVar5 >> 0x10);
    *(char *)(iVar13 + 0xc) = (char)((uint)uVar5 >> 8);
    *(char *)(iVar13 + 0xd) = (char)uVar5;
    if (DAT_ad50000e == '\n') {
      uVar5 = local_58;
    }
    else {
      uVar5 = 0;
      if (_DAT_e1f00011 != (code *)0x0) {
        uVar5 = (*_DAT_e1f00011)();
      }
    }
    *(char *)(iVar13 + 0xe) = (char)((uint)uVar5 >> 0x18);
    *(char *)(iVar13 + 0xf) = (char)((uint)uVar5 >> 0x10);
    *(char *)(iVar13 + 0x10) = (char)((uint)uVar5 >> 8);
    *(char *)(iVar13 + 0x11) = (char)uVar5;
    *(int *)(iVar13 + 0x28) = local_40;
    *(ushort *)(iVar13 + 0x30) = local_4c[0];
    *(int *)(iVar13 + 0x2c) = local_34;
    *(ushort *)(iVar13 + 0x32) = local_48[0];
    *(short *)(iVar13 + 0x34) = *(short *)(iVar13 + 0x34) + *(short *)(iVar13 + 0x3e);
    (*(code *)CONCAT13(uRam17cc0004,_DAT_17cc0001))(local_30);
    (*_DAT_17bc0005)(local_30,&local_40,local_4c,&local_34,local_48);
LAB_003f89aa:
    if (local_40 != 0) goto LAB_003f89b0;
LAB_003f89ec:
    (*_DAT_18440000)(&DAT_09030001,0,6,0,0);
  }
  else {
    if (param_5 != 0) {
      FUN_003f83aa(0,0);
      if (DAT_ad50000e == '\n') {
        (*_DAT_4290e035)(8);
      }
      goto LAB_003f89aa;
    }
LAB_003f89b0:
    uVar6 = (uint)local_4c[0];
    local_2c = 0x5780001;
    if (uVar6 < local_44) {
      if (local_34 == 0) goto LAB_003f89ec;
      if (local_1c == 0) {
        if ((_DAT_35d40003 & 0xff) == 0) {
          (*_DAT_73040001)(local_40);
          (*_DAT_73040001)(local_34,local_44 - local_4c[0] & 0xffff);
        }
        else {
          local_50 = FUN_003f783a(local_40,uVar6,local_34,local_44 - uVar6 & 0xffff);
        }
      }
      else {
        local_5c = local_44 - uVar6 & 0xffff;
        local_54 = param_6;
        local_58 = local_18;
        FUN_004010e4(_DAT_09030001,local_24,local_40,uVar6,local_34);
      }
      if ((int)((uint)*(ushort *)(local_2c + 0xc) << 0x19) < 0) {
        iVar11 = FUN_004006ba(&DAT_74f00005,&DAT_74f0000b,&DAT_74f00009);
        uVar6 = _DAT_74f00005;
        if (iVar11 == 1) {
          uVar8 = (uint)_DAT_74f0000b;
          uVar12 = (uint)local_50;
          local_5c = uVar12 + 4;
          if (uVar8 + local_5c <= (uint)_DAT_74f00009) {
            *(code *)(_DAT_74f00005 + uVar8) = DAT_09020005;
            iVar11 = uVar6 + uVar8;
            *(code *)(iVar11 + 1) = DAT_09020006;
            *(code *)(iVar11 + 2) = local_50._0_1_;
            *(code *)(iVar11 + 3) = local_50._1_1_;
            thunk_EXT_FUN_b403100a(iVar11 + 4,local_40,local_4c[0]);
            thunk_EXT_FUN_b403100a
                      (_DAT_74f00005 + _DAT_74f0000b + local_4c[0] + 4,local_34,uVar12 - local_4c[0]
                      );
            (*_DAT_02f80001)(&DAT_09020005,1,1,_DAT_74f00005,local_5c & 0xffff);
            (*_DAT_1a800001)((uint)_DAT_02f80001 & 0xff,0x20000);
          }
        }
        psVar9 = (short *)&DAT_09020005;
        uVar10 = _DAT_09020005;
        if (_DAT_09020005 < 0xffff0001) goto LAB_003f8b98;
LAB_003f8b9c:
        sVar4 = 0;
        goto LAB_003f8ad0;
      }
    }
    else {
      if (local_1c == 0) {
        if ((_DAT_35d40003 & 0xff) == 0) {
          (*_DAT_73040001)(local_40,local_44);
        }
        else {
          local_50 = FUN_003f783a(local_40,local_44,0);
        }
      }
      else {
        local_5c = 0;
        local_54 = param_6;
        local_58 = local_18;
        FUN_004010e4(_DAT_09030001,local_24,local_40,local_44,0);
      }
      if ((int)((uint)*(ushort *)(local_2c + 0xc) << 0x19) < 0) {
        iVar11 = FUN_004006ba(&DAT_73040001,&DAT_73040007,&DAT_73040005);
        pcVar2 = _DAT_73040001;
        if (iVar11 == 1) {
          uVar6 = (uint)_DAT_73040007;
          uVar8 = local_50 + 4;
          if (uVar6 + uVar8 <= (uint)_DAT_73040005) {
            _DAT_73040001[uVar6] = DAT_09020005;
            pcVar2[uVar6 + 1] = DAT_09020006;
            pcVar2[uVar6 + 2] = local_50._0_1_;
            pcVar2[uVar6 + 3] = local_50._1_1_;
            thunk_EXT_FUN_b403100a(pcVar2 + uVar6 + 4,local_40,(uint)local_50);
            (*_DAT_184c0000)(&DAT_184c0000,1,1,_DAT_74f00005,uVar8 & 0xffff);
            (*_DAT_ffff0001)((uint)_DAT_02f80001 & 0xff,0x20000);
          }
        }
        psVar9 = (short *)&DAT_74f00005;
        uVar10 = _DAT_74f00005;
        if (0x17cbffff < (_DAT_74f00005 & 0xffff)) goto LAB_003f8b9c;
LAB_003f8b98:
        sVar4 = uVar10 + 1;
LAB_003f8ad0:
        *psVar9 = sVar4;
      }
    }
    uVar10 = local_50;
    uVar8 = (uint)local_50;
    (*_DAT_17cc0000)(local_30);
    uVar6 = *(ushort *)(iVar13 + 0x34) + uVar8;
    *(short *)(iVar13 + 0x34) = (short)uVar6;
    if (puVar14[0x2e] == '\0') {
      *(char *)(iVar13 + 0x14) = *(char *)(iVar13 + 0x14) + '\x01';
    }
    if (((uVar6 & 0xffff) != 0) && (*(char *)(iVar13 + 0x3d) == '\0')) {
      *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(puVar14 + 0x24);
      *(undefined2 *)(iVar13 + 0x34) = 0;
      *(undefined1 *)(iVar13 + 0x14) = 0;
    }
    if (((DAT_ad50000f == '\x01') && (uVar6 = local_20 & 0xff, (&DAT_72ec0001)[uVar6] == '\x01')) &&
       ((iVar11 = *(int *)(&DAT_02600005 + uVar6 * 0x28), iVar11 != 0 &&
        (((*(short *)(iVar11 + 0x222) == 0x4c && (*(char *)(iVar11 + 0x220) == '\x06')) &&
         (*(short *)(iVar11 + 0x224) == 3)))))) {
      *(short *)(iVar13 + 0x36) = *(short *)(iVar13 + 0x36) + 1;
      (&DAT_72ec0001)[uVar6] = 0;
    }
    if (local_3c < local_38) {
      sVar4 = (short)local_38 - (short)local_3c;
    }
    else {
      sVar4 = 0;
    }
    FUN_003f8312(iVar13,puVar14,sVar4,uVar8,0);
    *(uint *)(puVar14 + 0x18) = *(int *)(puVar14 + 0x18) + (uint)*(ushort *)(puVar14 + 0x32);
    iVar11 = (uint)*(byte *)(*(int *)(&DAT_85dc0000 + (local_20 & 0xff) * 0x28) + 0x1f2) * 0x50;
    *(uint *)(&DAT_72e40011 + iVar11) = *(int *)(&DAT_72e40011 + iVar11) + uVar8;
    _DAT_3920000b = uVar10;
    if (DAT_ad50000e == '\n') {
      FUN_003f7cac();
    }
    iVar11 = (*_DAT_39200005)();
    iVar13 = *(int *)(&DAT_85dc0000 + (local_20 & 0xff) * 0x28);
    if (0xc7f < (iVar11 - *(int *)(&DAT_72e4000d + (uint)*(byte *)(iVar13 + 0x1f2) * 0x50) &
                0xfffffffU)) {
LAB_003f8ca2:
      FUN_003f8478(iVar13);
      return;
    }
  }
  return;
}
