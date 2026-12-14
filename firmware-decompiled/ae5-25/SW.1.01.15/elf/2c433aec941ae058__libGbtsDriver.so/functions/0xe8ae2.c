// 功能：QCA6125 补丁 0x23462，先用 0x23332 校验输入，按返回状态记录双通道参数并通知关联对象更新状态。
// 名称：FUN_000e8ae2
// 地址：0xe8ae2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23462 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e8ae2(uint param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  int iStack_58;
  uint uStack_44;
  char *pcStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined2 auStack_34 [2];
  int iStack_30;
  undefined2 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  iVar8 = FUN_000e89b2(param_1,auStack_34,&pcStack_40);
  if (iVar8 != 0) {
    if (iVar8 == 9) {
      bVar1 = *(byte *)(param_1 + 0x16);
      iVar8 = (uint)bVar1 * 2 + _DAT_000236d4;
      *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(param_1 + 0x10);
      *(undefined1 *)(iVar8 + 9) = *(undefined1 *)(param_1 + 0x11);
      *(undefined2 *)((uint)bVar1 * 0x28 + _DAT_000236d8 + 0x1a) = *(undefined2 *)(iVar8 + 8);
      return 0;
    }
    return iVar8;
  }
  cVar2 = *(char *)(param_1 + 0x15);
  *(char *)(_DAT_000236c0 + 6) = cVar2;
  if (cVar2 == '\0') {
    FUN_000e7a4a(1);
    puVar5 = _DAT_000236c0;
    *(undefined1 *)((int)_DAT_000236c0 + 0xd) = 1;
    *(undefined1 *)(puVar5 + 7) = 0;
    *puVar5 = auStack_34[0];
  }
  else {
    if (*(char *)(param_1 + 0x16) != '\0') {
      if (*(char *)(param_1 + 0x16) != '\x01') {
        return 0x12;
      }
      FUN_000e7a4a(2);
      puVar5 = _DAT_000236c0;
      iStack_58 = 1;
      *(undefined1 *)(_DAT_000236c0 + 7) = 2;
      puVar5[1] = auStack_34[0];
      FUN_000e7c78(1);
      iStack_30 = _DAT_000236e0;
      puVar14 = _DAT_000236c4;
      goto LAB_000234f2;
    }
    FUN_000e7a4a(2);
    puVar5 = _DAT_000236c0;
    *(undefined1 *)((int)_DAT_000236c0 + 0xd) = 2;
    *puVar5 = auStack_34[0];
  }
  iStack_58 = 0;
  FUN_000e7c78(0);
  iStack_30 = _DAT_000236dc;
  puVar14 = _DAT_000236bc;
LAB_000234f2:
  cVar2 = *(char *)(param_1 + 4);
  *(char *)((int)puVar14 + 0x2e) = cVar2;
  *(undefined1 *)(puVar14 + 0xb) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)puVar14 + 0x2d) = *(undefined1 *)(param_1 + 6);
  uVar9 = func_0x00055404((uint)*(byte *)(param_1 + 8) << 5,10);
  puVar14[4] = uVar9;
  *(undefined1 *)(puVar14 + 5) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)puVar14 + 0x15) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)puVar14 + 0x16) = *(undefined1 *)(param_1 + 0xb);
  puVar14[6] = 0;
  *(undefined2 *)((int)puVar14 + 0x32) = 0;
  if ((cVar2 == '\x04') && (*_DAT_000236e4 == '\x7f')) {
    FUN_000ee52a();
  }
  else {
    FUN_000ee558();
  }
  uVar3 = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)(puVar14 + 0xc) = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(iStack_30 + 0x3a) = uVar3;
  iVar8 = iStack_58 * 2 + _DAT_000236d4;
  *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)(iVar8 + 9) = *(undefined1 *)(param_1 + 0x11);
  uStack_44 = (uint)*(ushort *)(param_1 + 0x17);
  uStack_38 = uStack_44;
  iVar8 = *_DAT_000236cc;
  uStack_24 = *(undefined4 *)(_DAT_000236d0 + 0x24);
  uStack_28 = *(undefined4 *)(_DAT_000236d0 + 0x20);
  uStack_20 = *(undefined4 *)(_DAT_000236d0 + 0x28);
  iStack_1c = iVar8;
  uVar15 = func_0x00055404(uStack_44,5);
  uStack_38 = (int)uVar15 + uStack_38 * 3;
  uStack_3c = param_1 & 0xffff0000 |
              (uint)*(ushort *)((int)&uStack_28 + (int)((ulonglong)uVar15 >> 0x20) * 2);
  if (iStack_1c != iVar8) {
    func_0x00055410();
  }
  puVar5 = _DAT_000236c0;
  *(uint *)(_DAT_000236c0 + 2) = uStack_38;
  puVar4 = _DAT_000236e8;
  *(uint *)(puVar5 + 4) = uStack_3c;
  (*(code *)*puVar4)(*(undefined1 *)((int)puVar14 + 0x2e));
  uVar6 = 0;
  if ((code *)*_DAT_000236ec != (code *)0x0) {
    uVar6 = (*(code *)*_DAT_000236ec)();
  }
  *(undefined1 *)((int)puVar14 + 0x2f) = uVar6;
  uVar7 = 0;
  if ((code *)_DAT_000236ec[6] != (code *)0x0) {
    uVar7 = (*(code *)_DAT_000236ec[6])();
  }
  *(undefined2 *)(iStack_30 + 0x3e) = uVar7;
  iVar8 = _DAT_000236f0;
  puVar4 = _DAT_000236bc;
  uStack_3c = _DAT_000236f0;
  if (((*(char *)(_DAT_000236c0 + 6) != '\0') && (iStack_58 != 0)) &&
     (*(char *)((int)_DAT_000236c0 + 0xd) == '\0')) {
    *(undefined1 *)((int)_DAT_000236bc + 0x15) = *(undefined1 *)((int)puVar14 + 0x15);
    *(undefined1 *)((int)puVar4 + 0x16) = *(undefined1 *)((int)puVar14 + 0x16);
    puVar4[6] = 0;
    *(undefined1 *)(iVar8 + 0xe) = *(undefined1 *)((int)puVar14 + 0x2e);
    *(undefined1 *)(iVar8 + 0xc) = *(undefined1 *)(puVar14 + 0xb);
    *(undefined1 *)(iVar8 + 0xd) = *(undefined1 *)((int)puVar14 + 0x2d);
    *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(puVar14 + 5);
    *(undefined2 *)(puVar4 + 0xc) = *(undefined2 *)(puVar14 + 0xc);
    *(undefined2 *)((int)puVar4 + 0x32) = *(undefined2 *)((int)puVar14 + 0x32);
    *(undefined2 *)(puVar4 + 0xd) = 0;
    *(undefined1 *)(iVar8 + 0xf) = *(undefined1 *)((int)puVar14 + 0x2f);
    *(undefined2 *)(_DAT_000236dc + 0x3e) = *(undefined2 *)(iStack_30 + 0x3e);
  }
  iVar8 = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    uVar13 = 0;
    puStack_2c = _DAT_000236f4;
    do {
      puVar5 = _DAT_000236c0;
      cVar2 = *(char *)((int)_DAT_000236c0 + uVar13 + 0xd);
      if ((cVar2 == '\x02') || (cVar2 == '\x01')) {
        if (uVar13 == 0) {
          puVar14 = _DAT_00023aec;
        }
        else {
          puVar14 = _DAT_000236c4;
        }
        iVar8 = (*(code *)*_DAT_000236c8)(_DAT_000236c0[uVar13],&pcStack_40);
        if (iVar8 == 0) {
          if (pcStack_40[0x1e6] == 'J') {
            iVar8 = 2;
            uVar12 = 0;
            uVar9 = 0xb;
          }
          else {
            iStack_30 = uVar13 * 0x28;
            if (*(int *)(_DAT_00023af0 + iStack_30) != 0) {
              if ((int)((uint)*(byte *)(*(int *)(_DAT_00023af0 + iStack_30) + 0x2b6) << 0x1e) < 0) {
                iVar8 = 0xc;
                uVar12 = (uint)*(byte *)(*(int *)(_DAT_00023af0 + uVar13 * 0x28) + 0x2b6);
                uVar9 = 4;
                goto LAB_0002381a;
              }
              (*(code *)*_DAT_00023af4)(uVar13);
            }
            iVar8 = FUN_000e79ae(uVar13);
            if (iVar8 == 0) {
              (*(code *)*_DAT_00023af8)(uVar13,pcStack_40);
              iVar8 = _DAT_00023b00;
              iVar10 = iStack_30 + _DAT_00023af0;
              *(undefined2 *)(iVar10 + 0x1a) = *(undefined2 *)(uVar13 * 2 + _DAT_00023afc + 8);
              pcVar11 = *(code **)(iVar8 + 4);
              uVar6 = 0;
              if (pcVar11 != (code *)0x0) {
                uVar6 = (*pcVar11)();
              }
              *(undefined1 *)(iVar10 + 0x1c) = uVar6;
              pcVar11 = *(code **)(iVar8 + 8);
              if (pcVar11 == (code *)0x0) {
                uVar6 = 0;
              }
              else {
                uVar6 = (*pcVar11)();
              }
              iVar8 = _DAT_00023af0;
              *(undefined1 *)(iVar10 + 0x1d) = uVar6;
              if (((*(short *)(pcStack_40 + 0x222) == 0x61) && (*pcStack_40 == '\0')) &&
                 (*(char *)(uStack_3c + 0xe) == '\0')) {
                *(undefined2 *)(iVar10 + 0x1e) = 0x153;
              }
              else {
                *(undefined2 *)(iVar10 + 0x1e) = uVar3;
              }
              *(undefined2 *)(iVar10 + 0x22) = *puStack_2c;
              if (*(int *)(iVar8 + iStack_30) == 0) {
                uVar12 = *(uint *)(_DAT_00023af0 + uVar13 * 0x28);
                iVar8 = 2;
                uVar9 = 5;
              }
              else if ((pcStack_40[0x2b6] & 1U) == 0) {
                iVar8 = 0x1f;
                uVar12 = (uint)*(byte *)(*(int *)(_DAT_00023af0 + uVar13 * 0x28) + 0x2b6);
                uVar9 = 6;
              }
              else if ((int)((uint)(byte)pcStack_40[0x2b6] << 0x1e) < 0) {
                iVar8 = 0xc;
                uVar12 = (uint)*(byte *)(*(int *)(_DAT_00023af0 + uVar13 * 0x28) + 0x2b6);
                uVar9 = 7;
              }
              else {
                (*(code *)*_DAT_00023b04)(pcStack_40);
                if ((*(char *)((int)puVar14 + 0x2d) != '\n') ||
                   (*(char *)((int)puVar14 + 0x2e) != '\0')) {
                  (*(code *)*_DAT_00023b08)();
                  (*(code *)*_DAT_00023b0c)();
                  if ((*(char *)((int)_DAT_00023aec + 0x17) == '\x01') ||
                     (*(char *)(_DAT_00023b10 + 0x17) == '\x01')) {
                    if (*(char *)((int)puVar14 + 0x17) == '\0') {
                      *(undefined1 *)((int)puVar14 + 0x17) = 1;
                    }
                  }
                  else {
                    iVar8 = (*(code *)*_DAT_00023b14)();
                    if (iVar8 == 0) {
                      iVar8 = 0xc;
                      uVar12 = 0;
                      uVar13 = 0;
                      uVar9 = 9;
                      goto LAB_0002381a;
                    }
                    (*(code *)*_DAT_00023b18)(puVar14 + 7);
                    *puVar14 = 0;
                    puVar4 = _DAT_00023b1c;
                    puVar14[1] = 0;
                    *puVar4 = 0;
                    *(undefined2 *)(puVar14 + 0xd) = 0;
                    *(undefined1 *)((int)puVar14 + 0x17) = 1;
                    (*(code *)*_DAT_00023b20)();
                    (*(code *)*_DAT_00023b24)(0x20,1000,0);
                  }
                  *(undefined4 *)(iVar10 + 0x10) = 0;
                  *(undefined4 *)(iVar10 + 4) = 0;
                  *(undefined2 *)(iVar10 + 0x14) = 4;
                  iVar8 = (*(code *)*_DAT_00023b28)(uVar13);
                  if ((iVar8 == 0) &&
                     (*(undefined2 *)(iVar10 + 0x20) = 0,
                     *(char *)((int)puVar5 + uVar13 + 0xd) != '\x01')) {
                    *(undefined1 *)((int)puVar5 + uVar13 + 0xd) = 3;
                    goto LAB_000238f6;
                  }
                  break;
                }
                iVar8 = 0xc;
                uVar13 = (uint)*(byte *)((int)puVar14 + 0x2d);
                uVar12 = (uint)*(byte *)((int)puVar14 + 0x2e);
                uVar9 = 8;
              }
            }
            else {
              uVar13 = (uint)(byte)pcStack_40[0x1e6];
              uVar12 = 0;
              uVar9 = 10;
            }
          }
LAB_0002381a:
          FUN_000e8928(uVar9,iVar8,uVar13,uVar12);
        }
        else {
          FUN_000e8928(3,iVar8,uVar13,_DAT_000236c0[uVar13]);
        }
        break;
      }
LAB_000238f6:
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 < 2);
  }
  iVar10 = _DAT_00023b2c;
  if (*(char *)(_DAT_00023b2c + 0xc) != '\0') {
    *(undefined1 *)(_DAT_00023b2c + 0xc) = 0;
    puVar14 = _DAT_00023b30;
    (*(code *)*_DAT_00023b30)(pcStack_40[0x1f2],2);
    (*(code *)*puVar14)(pcStack_40[0x1f2],1);
    *(undefined1 *)(iVar10 + 0xc) = 1;
    (*(code *)*_DAT_00023b34)(pcStack_40[0x1f2],2);
  }
  return iVar8;
}
