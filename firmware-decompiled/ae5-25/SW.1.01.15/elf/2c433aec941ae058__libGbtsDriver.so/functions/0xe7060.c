// 功能：QCA6125 补丁 0x219e0，按第二参数低字节定位 0x28 字节记录，处理分段输入并按时间差触发 0x218da 更新统计。
// 名称：FUN_000e7060
// 地址：0xe7060
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x219e0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7060(uint param_1,uint param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 *param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort *puVar5;
  undefined2 uVar6;
  short sVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  code *pcVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined2 uStack_50;
  ushort auStack_4c [2];
  ushort auStack_48 [2];
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;

  iVar12 = _DAT_00021db8;
  puStack_54 = _DAT_00021db0;
  uStack_58 = 0;
  iVar14 = *(int *)(_DAT_00021db4 + (param_2 & 0xff) * 0x28);
  uStack_24 = param_1;
  uStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if (iVar14 == 0) {
    (*(code *)*_DAT_00021dc0)(_DAT_00021dbc,0,2,&uStack_20,1);
    return;
  }
  if (*(char *)(_DAT_00021db8 + 0xe) == '\n') {
    uStack_24 = param_1 - 8 & 0xffff;
  }
  if ((param_2 & 0xff) == 0) {
    iVar17 = _DAT_00021dd8;
    iVar2 = _DAT_00021dd4;
  }
  else {
    iVar17 = _DAT_00021dc8;
    iVar2 = _DAT_00021dc4;
  }
  if (*(char *)((uint)*(byte *)(iVar14 + 0x1f2) * 0x50 + _DAT_00021dcc + 0x46) != '\0') {
    uVar8 = (*(code *)*_DAT_00021dac)();
    iVar14 = _DAT_00021dcc;
    iVar15 = *(int *)(_DAT_00021db4 + (uStack_20 & 0xff) * 0x28);
    *(undefined4 *)((uint)*(byte *)(iVar15 + 0x1f2) * 0x50 + _DAT_00021dcc + 8) = uVar8;
    *(undefined4 *)((uint)*(byte *)(iVar15 + 0x1f2) * 0x50 + iVar14 + 0x1c) = uVar8;
    uVar9 = (*(ushort *)(_DAT_00021dd0 + 0xc) & 0x1ff) >> 3;
    uStack_5c = CONCAT31(uStack_5c._1_3_,(char)uVar9);
    if (((uVar9 != 0x3f) && (uVar9 != 0)) && (uVar9 != 1)) {
      if (uVar9 == 2) {
        if (*(char *)(iVar12 + 0xe) != '\0') goto LAB_00021ae6;
      }
      else if (uVar9 == 3) {
        if (*(char *)(iVar12 + 0xe) != '\x02') goto LAB_00021ae6;
      }
      else if (uVar9 == 4) {
        if (*(char *)(iVar12 + 0xe) != '\b') goto LAB_00021ae6;
      }
      else if (uVar9 == 5) {
        if (*(char *)(iVar12 + 0xe) != '\t') goto LAB_00021ae6;
      }
      else if (uVar9 == 6) {
        if (*(char *)(iVar12 + 0xe) != '\n') goto LAB_00021ae6;
      }
      else if (uVar9 == 8) {
        if (*(char *)(iVar12 + 0xe) != '\x04') goto LAB_00021ae6;
      }
      else if ((uVar9 != 9) || (*(char *)(iVar12 + 0xe) != '\v')) {
LAB_00021ae6:
        (*(code *)*_DAT_00021dc0)(_DAT_00021ddc,0,1,&uStack_5c,1);
      }
    }
    *(undefined1 *)
     ((uint)*(byte *)(*(int *)(_DAT_00021db4 + (uStack_20 & 0xff) * 0x28) + 0x1f2) * 0x50 +
      _DAT_00021dcc + 0x46) = 0;
    iVar14 = (*(code *)*_DAT_00021dac)();
    *_DAT_00021de0 = iVar14 + 0xa0U & 0xfffffff;
  }
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar17 + 0x28);
  iStack_30 = iVar2 + 0x18;
  (*(code *)*_DAT_00021de4)(iStack_30,&iStack_40,auStack_4c,&iStack_34,auStack_48);
  uStack_38 = (uint)auStack_4c[0] + (uint)auStack_48[0];
  if ((*(short *)(iVar2 + 0x34) != 0) && (*(char *)(iVar2 + 0x3d) == '\0')) {
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar17 + 0x24);
    *(undefined2 *)(iVar2 + 0x34) = 0;
    *(undefined1 *)(iVar2 + 0x14) = 0;
  }
  if (*(short *)(iVar17 + 0x32) == 0) {
    uVar8 = (*(code *)*_DAT_00021de8)();
    uVar10 = (*(code *)*_DAT_00021dec)();
    uVar6 = func_0x00055404(uVar10,uVar8);
    *(undefined2 *)(iVar17 + 0x32) = uVar6;
  }
  if (iStack_1c == 0) {
    uStack_50 = (ushort)uStack_24;
  }
  else {
    uStack_50 = (ushort)(uStack_24 >> 1);
  }
  uStack_44 = (uint)uStack_50;
  uStack_3c = uStack_44;
  if ((*(short *)(iVar2 + 0x34) == 0) ||
     ((iVar14 = FUN_000e6df4(iVar2,iVar17,uStack_38 & 0xffff,uStack_44,0), iVar14 != 0 &&
      (*(short *)(iVar2 + 0x34) == 0)))) {
    uStack_3c = *(ushort *)(iVar2 + 0x3e) + uStack_3c;
  }
  iVar14 = _DAT_00021df0;
  if ((uStack_38 < uStack_3c) || (iStack_40 == 0)) {
    *(int *)(iVar17 + 0xc) = *(int *)(iVar17 + 0xc) + 1;
    *(undefined1 *)(iVar14 + (uStack_20 & 0xff)) = 1;
    *(uint *)(iVar17 + 0x18) = *(int *)(iVar17 + 0x18) + (uint)*(ushort *)(iVar17 + 0x32);
    if (param_5 != 0) {
      uVar8 = FUN_000e6e8c(1,*(undefined4 *)(_DAT_00021db4 + (uStack_20 & 0xff) * 0x28),
                           puStack_54 + 1);
      *puStack_54 = uVar8;
      if (*(char *)(iVar12 + 0xe) == '\n') {
        (*(code *)*_DAT_00021df4)(8);
      }
    }
    if (param_6 != (undefined4 *)0x0) {
      (*(code *)*_DAT_00021df4)(uStack_24);
    }
    iVar2 = _DAT_00021dcc;
    iVar14 = _DAT_00021db4;
    iVar17 = (uint)*(byte *)(*(int *)(_DAT_00021db4 + (uStack_20 & 0xff) * 0x28) + 0x1f2) * 0x50 +
             _DAT_00021dcc;
    *(uint *)(iVar17 + 0xc) = *(int *)(iVar17 + 0xc) + (uint)*(ushort *)(_DAT_00021df8 + 6);
    if (*(char *)(iVar12 + 0xe) == '\n') {
      FUN_000e678e();
    }
    iVar12 = (*(code *)*_DAT_00021dac)();
    iVar14 = *(int *)(iVar14 + (uStack_20 & 0xff) * 0x28);
    if ((iVar12 - *(int *)((uint)*(byte *)(iVar14 + 0x1f2) * 0x50 + iVar2 + 8) & 0xfffffffU) < 0xc80
       ) {
      return;
    }
    goto LAB_00022104;
  }
  if (*(short *)(iVar2 + 0x34) == 0) {
    *(undefined1 *)(iVar2 + 0x3d) = 0;
    iVar14 = _DAT_00021db4;
    iVar15 = *(int *)(_DAT_00021db4 + (uStack_20 & 0xff) * 0x28);
    if (((iVar15 != 0) && (bVar1 = *(byte *)(iVar15 + 0x2b6), (int)((uint)bVar1 << 0x1e) < 0)) &&
       ((bVar1 & 1) != 0)) {
      *(char *)(iVar2 + 0x3d) = (char)(1 << (uStack_20 & 0xff));
    }
    if (*(char *)(iVar12 + 0xe) == '\n') {
      uStack_58 = FUN_000e6976();
    }
    if (param_5 != 0) {
      uVar8 = FUN_000e6e8c(1,*(undefined4 *)(iVar14 + (uStack_20 & 0xff) * 0x28),puStack_54 + 1);
      *puStack_54 = uVar8;
      if (*(char *)(iVar12 + 0xe) == '\n') {
        (*(code *)*_DAT_00021df4)(8);
      }
    }
    iVar14 = _DAT_00021dfc;
    *(undefined4 *)(iVar2 + 4) = puStack_54[1];
    pcVar11 = *(code **)(iVar14 + 0x10);
    uVar8 = 0;
    if (pcVar11 != (code *)0x0) {
      uVar8 = (*pcVar11)();
    }
    *(char *)(iVar2 + 10) = (char)((uint)uVar8 >> 0x18);
    *(char *)(iVar2 + 0xb) = (char)((uint)uVar8 >> 0x10);
    *(char *)(iVar2 + 0xc) = (char)((uint)uVar8 >> 8);
    *(char *)(iVar2 + 0xd) = (char)uVar8;
    if (*(char *)(iVar12 + 0xe) == '\n') {
      uVar8 = uStack_58;
    }
    else {
      pcVar11 = *(code **)(iVar14 + 0xc);
      uVar8 = 0;
      if (pcVar11 != (code *)0x0) {
        uVar8 = (*pcVar11)();
      }
    }
    *(char *)(iVar2 + 0xe) = (char)((uint)uVar8 >> 0x18);
    *(char *)(iVar2 + 0xf) = (char)((uint)uVar8 >> 0x10);
    *(char *)(iVar2 + 0x10) = (char)((uint)uVar8 >> 8);
    *(char *)(iVar2 + 0x11) = (char)uVar8;
    *(int *)(iVar2 + 0x28) = iStack_40;
    *(ushort *)(iVar2 + 0x30) = auStack_4c[0];
    *(int *)(iVar2 + 0x2c) = iStack_34;
    *(ushort *)(iVar2 + 0x32) = auStack_48[0];
    puVar3 = _DAT_00021e00;
    *(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + *(short *)(iVar2 + 0x3e);
    (*(code *)*puVar3)(iStack_30);
    (*(code *)*_DAT_00021de4)(iStack_30,&iStack_40,auStack_4c,&iStack_34,auStack_48);
LAB_00021e0c:
    if (iStack_40 != 0) goto LAB_00021e12;
LAB_00021e4e:
    (*(code *)*_DAT_00022214)(_DAT_00022210,0,6,0,0);
  }
  else {
    if (param_5 != 0) {
      FUN_000e6e8c(0,0);
      if (*(char *)(iVar12 + 0xe) == '\n') {
        (*(code *)*_DAT_00022200)(8);
      }
      goto LAB_00021e0c;
    }
LAB_00021e12:
    puVar3 = _DAT_00022218;
    uVar9 = (uint)auStack_4c[0];
    iStack_2c = _DAT_00022208;
    if (uVar9 < uStack_44) {
      if (iStack_34 == 0) goto LAB_00021e4e;
      if (iStack_1c == 0) {
        if ((*(ushort *)(_DAT_00022204 + 2) & 0xff) == 0) {
          (*(code *)*_DAT_00022218)(iStack_40);
          (*(code *)*puVar3)(iStack_34,uStack_44 - auStack_4c[0] & 0xffff);
        }
        else {
          uStack_50 = FUN_000e631c(iStack_40,uVar9,iStack_34,uStack_44 - uVar9 & 0xffff);
        }
      }
      else {
        uStack_5c = uStack_44 - uVar9 & 0xffff;
        puStack_54 = param_6;
        uStack_58 = uStack_18;
        FUN_000efbc6(*_DAT_0002220c,uStack_24,iStack_40,uVar9,iStack_34);
      }
      piVar4 = _DAT_0002221c;
      if ((int)((uint)*(ushort *)(iStack_2c + 0xc) << 0x19) < 0) {
        iVar14 = FUN_000ef19c(_DAT_0002221c,(int)_DAT_0002221c + 6,_DAT_0002221c + 1);
        puVar5 = _DAT_00022220;
        if (iVar14 == 1) {
          uVar9 = (uint)*(ushort *)((int)piVar4 + 6);
          uVar16 = (uint)uStack_50;
          uStack_5c = uVar16 + 4;
          if (uVar9 + uStack_5c <= (uint)*(ushort *)(piVar4 + 1)) {
            iVar14 = *piVar4;
            *(char *)(iVar14 + uVar9) = (char)*_DAT_00022220;
            iVar14 = iVar14 + uVar9;
            *(undefined1 *)(iVar14 + 1) = *(undefined1 *)((int)puVar5 + 1);
            *(undefined1 *)(iVar14 + 2) = (undefined1)uStack_50;
            *(undefined1 *)(iVar14 + 3) = uStack_50._1_1_;
            func_0x00055434(iVar14 + 4,iStack_40,auStack_4c[0]);
            func_0x00055434(*piVar4 + (uint)*(ushort *)((int)piVar4 + 6) + auStack_4c[0] + 4,
                            iStack_34,uVar16 - auStack_4c[0]);
            (*(code *)*_DAT_00022228)(_DAT_00022224,1,1,*piVar4,uStack_5c & 0xffff);
            (*(code *)*_DAT_00022230)(*_DAT_0002222c,0x20000);
          }
        }
        uVar13 = *_DAT_00022220;
        if (uVar13 < _DAT_00022234) goto LAB_00021ffa;
LAB_00021ffe:
        uVar13 = 0;
        goto LAB_00021f32;
      }
    }
    else {
      if (iStack_1c == 0) {
        if ((*(ushort *)(_DAT_00022204 + 2) & 0xff) == 0) {
          (*(code *)*_DAT_00022218)(iStack_40,uStack_44);
        }
        else {
          uStack_50 = FUN_000e631c(iStack_40,uStack_44,0);
        }
      }
      else {
        uStack_5c = 0;
        puStack_54 = param_6;
        uStack_58 = uStack_18;
        FUN_000efbc6(*_DAT_0002220c,uStack_24,iStack_40,uStack_44,0);
      }
      piVar4 = _DAT_0002221c;
      if ((int)((uint)*(ushort *)(iStack_2c + 0xc) << 0x19) < 0) {
        iVar14 = FUN_000ef19c(_DAT_0002221c,(int)_DAT_0002221c + 6,_DAT_0002221c + 1);
        puVar5 = _DAT_00022220;
        if (iVar14 == 1) {
          uVar9 = (uint)*(ushort *)((int)piVar4 + 6);
          uVar16 = uStack_50 + 4;
          if (uVar9 + uVar16 <= (uint)*(ushort *)(piVar4 + 1)) {
            iVar14 = *_DAT_0002221c;
            *(char *)(iVar14 + uVar9) = (char)*_DAT_00022220;
            iVar14 = iVar14 + uVar9;
            *(undefined1 *)(iVar14 + 1) = *(undefined1 *)((int)puVar5 + 1);
            *(undefined1 *)(iVar14 + 2) = (undefined1)uStack_50;
            *(undefined1 *)(iVar14 + 3) = uStack_50._1_1_;
            func_0x00055434(iVar14 + 4,iStack_40,(uint)uStack_50);
            (*(code *)*_DAT_00022228)(_DAT_00022224,1,1,*_DAT_0002221c,uVar16 & 0xffff);
            (*(code *)*_DAT_00022230)(*_DAT_0002222c,0x20000);
          }
        }
        uVar13 = *_DAT_00022220;
        if (_DAT_00022234 <= uVar13) goto LAB_00021ffe;
LAB_00021ffa:
        uVar13 = uVar13 + 1;
LAB_00021f32:
        *_DAT_00022220 = uVar13;
      }
    }
    uVar13 = uStack_50;
    uVar16 = (uint)uStack_50;
    (*(code *)*_DAT_00022238)(iStack_30);
    uVar9 = *(ushort *)(iVar2 + 0x34) + uVar16;
    *(short *)(iVar2 + 0x34) = (short)uVar9;
    if (*(char *)(iVar17 + 0x2e) == '\0') {
      *(char *)(iVar2 + 0x14) = *(char *)(iVar2 + 0x14) + '\x01';
    }
    if (((uVar9 & 0xffff) != 0) && (*(char *)(iVar2 + 0x3d) == '\0')) {
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar17 + 0x24);
      *(undefined2 *)(iVar2 + 0x34) = 0;
      *(undefined1 *)(iVar2 + 0x14) = 0;
    }
    iVar14 = _DAT_0002223c;
    if (((*(char *)(iVar12 + 0xf) == '\x01') &&
        (uVar9 = uStack_20 & 0xff, *(char *)(_DAT_0002223c + uVar9) == '\x01')) &&
       ((iVar15 = *(int *)(_DAT_00022240 + uVar9 * 0x28), iVar15 != 0 &&
        (((*(short *)(iVar15 + 0x222) == 0x4c && (*(char *)(iVar15 + 0x220) == '\x06')) &&
         (*(short *)(iVar15 + 0x224) == 3)))))) {
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + 1;
      *(undefined1 *)(iVar14 + uVar9) = 0;
    }
    if (uStack_3c < uStack_38) {
      sVar7 = (short)uStack_38 - (short)uStack_3c;
    }
    else {
      sVar7 = 0;
    }
    FUN_000e6df4(iVar2,iVar17,sVar7,uVar16,0);
    iVar14 = _DAT_00022240;
    *(uint *)(iVar17 + 0x18) = *(int *)(iVar17 + 0x18) + (uint)*(ushort *)(iVar17 + 0x32);
    iVar2 = _DAT_00022244;
    iVar17 = (uint)*(byte *)(*(int *)(iVar14 + (uStack_20 & 0xff) * 0x28) + 0x1f2) * 0x50 +
             _DAT_00022244;
    *(uint *)(iVar17 + 0xc) = *(int *)(iVar17 + 0xc) + uVar16;
    *(ushort *)(_DAT_00022248 + 6) = uVar13;
    if (*(char *)(iVar12 + 0xe) == '\n') {
      FUN_000e678e();
    }
    iVar12 = (*(code *)*_DAT_0002224c)();
    iVar14 = *(int *)(iVar14 + (uStack_20 & 0xff) * 0x28);
    if (0xc7f < (iVar12 - *(int *)((uint)*(byte *)(iVar14 + 0x1f2) * 0x50 + iVar2 + 8) & 0xfffffffU)
       ) {
LAB_00022104:
      FUN_000e6f5a(iVar14);
      return;
    }
  }
  return;
}
