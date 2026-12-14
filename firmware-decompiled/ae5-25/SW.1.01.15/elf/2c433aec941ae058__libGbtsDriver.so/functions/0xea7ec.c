// 功能：QCA6125 补丁 0x2516c，以小于 23 的编号查询八字节记录，把状态合并为位段后通过 0x1112c 槽提交 12 字节数据。
// 名称：FUN_000ea7ec
// 地址：0xea7ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2516c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ea7ec(uint param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  byte abStack_30 [4];
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;

  iStack_40 = *_DAT_000252a8;
  iVar10 = 0;
  uStack_3c = 0;
  uStack_2c = *_DAT_000252ac;
  uVar9 = 0;
  iVar11 = 0;
  abStack_30[0] = 0;
  abStack_30[1] = 0;
  abStack_30[2] = 0;
  abStack_30[3] = 0;
  iStack_34 = 0;
  iStack_28 = iStack_40;
  uStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  if (param_1 < 0x17) {
    iVar4 = *(int *)(_DAT_000252b0 + param_1 * 8);
    if ((iVar4 != 0) && (*(char *)(param_1 * 8 + _DAT_000252b0 + 4) == '\x01')) {
      iVar10 = iVar4;
      if ((param_3 == 5) && (iVar5 = (*(code *)*_DAT_000252b4)(iVar4), iVar5 != 0)) {
        iVar4 = (*(code *)*_DAT_000252b8)(iVar4);
        if (iVar4 != 0) {
          uStack_3c = *(byte *)(*(int *)(iVar4 + 0x14) + 0xab) & 1;
        }
      }
      else {
        uStack_3c = *(byte *)(iVar4 + 0xab) & 1;
      }
    }
  }
  puVar3 = _DAT_000256b0;
  if (iStack_1c == 1) {
    if (iStack_18 == 5) {
      *(undefined1 *)(_DAT_000256ac + 3) = 1;
      (*(code *)*puVar3)(0);
    }
  }
  else if (iStack_18 == 5) {
    *(undefined1 *)(_DAT_000256ac + 3) = 0;
    (*(code *)*puVar3)(1);
  }
  if ((*(char *)(_DAT_000256b4 + 0xc) == '\0') || (iStack_18 != 2)) {
    if ((iStack_18 == 5) &&
       ((iVar10 != 0 && ((*(uint *)(iVar10 + 0x300) & 0xfffffff) >> 0x1a != 0)))) {
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      puStack_38 = (undefined1 *)&uStack_50;
      uStack_50 = (*(code *)*_DAT_000256b8)();
      uStack_4c = CONCAT13(uStack_4c._3_1_,0x502f0c);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0xffff);
      do {
        pcVar8 = *(char **)(_DAT_000256c8 + uVar9 * 4);
        if ((pcVar8 != (char *)0x0) && (*(int *)(pcVar8 + 8) != 0)) {
          iVar4 = *(int *)(pcVar8 + 0x14);
          bVar2 = false;
          if (*(int *)(iVar4 + 0x300) << 5 < 0) {
            iVar11 = 0;
            cVar1 = *pcVar8;
            iStack_34 = 0;
            if (cVar1 == '\0') {
              cVar1 = pcVar8[0x30];
joined_r0x000254f0:
              iStack_34 = 0;
              if (cVar1 != '\x05') {
                if (cVar1 == '\x06') {
                  iStack_34 = 1;
                }
                else {
                  iStack_34 = 0;
                  if (cVar1 == '\a') {
                    iStack_34 = 2;
                  }
                }
              }
            }
            else if (cVar1 == '\x03') {
              cVar1 = pcVar8[0x30];
joined_r0x00025502:
              if (cVar1 == '\x06') {
                iStack_34 = 6;
              }
              else if (cVar1 == '\a') {
                iStack_34 = 8;
              }
              else if (cVar1 == '\f') {
                iStack_34 = 7;
              }
              else {
                iStack_34 = 0;
                if (cVar1 == '\r') {
                  iStack_34 = 9;
                }
              }
            }
            else if (cVar1 == '\x02') {
              cVar1 = pcVar8[0x30];
joined_r0x0002551a:
              if (cVar1 == '\a') {
                iStack_34 = 3;
              }
              else if (cVar1 == '\f') {
                iStack_34 = 4;
              }
              else {
                iStack_34 = 0;
                if (cVar1 == '\r') {
                  iStack_34 = 5;
                }
              }
            }
LAB_00025524:
            bVar2 = iVar4 == iVar10;
          }
          else if (*(int *)(iVar4 + 0x300) << 4 < 0) {
            iVar11 = 1;
            cVar1 = *pcVar8;
            iStack_34 = 0;
            if (cVar1 == '\0') {
              cVar1 = pcVar8[0x30];
              goto joined_r0x000254f0;
            }
            if (cVar1 == '\x03') {
              cVar1 = pcVar8[0x30];
              goto joined_r0x00025502;
            }
            if (cVar1 == '\x02') {
              cVar1 = pcVar8[0x30];
              goto joined_r0x0002551a;
            }
            goto LAB_00025524;
          }
          uVar6 = (uint)*(byte *)(iVar4 + 0x1f2);
          abStack_30[iVar11 + 4] = *(byte *)(iVar4 + 0x1f2);
          if (bVar2) {
            if (iStack_1c == 1) {
              iVar4 = uVar6 * 0x10 + _DAT_000256bc;
              bVar7 = *(byte *)(iVar4 + 4) | 0x10;
            }
            else {
              iVar4 = uVar6 * 0x10 + _DAT_000256bc;
              bVar7 = *(byte *)(iVar4 + 4) & 0xef;
            }
            *(byte *)(iVar4 + 4) = bVar7;
          }
          abStack_30[iVar11] = (byte)((*(byte *)(uVar6 * 0x10 + _DAT_000256bc + 4) & 0x1f) >> 4);
        }
        uVar9 = uVar9 + 1 & 0xff;
      } while (uVar9 < 2);
      *(ushort *)(puStack_38 + 8) = (ushort)uStack_2c << 8 | (ushort)uStack_2c >> 8;
      puStack_38[10] = (byte)iStack_34 & 0xf | (byte)(uStack_3c << 5) & 0x7f;
      puStack_38[0xb] = abStack_30[1] << 1 | abStack_30[0];
      (*(code *)*_DAT_000256c4)(puStack_38,0xc);
    }
  }
  else if (iVar10 != 0) {
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    puStack_38 = (undefined1 *)&uStack_50;
    uStack_50 = (*(code *)*_DAT_000256b8)();
    iVar11 = _DAT_000256bc;
    uStack_4c = CONCAT13(uStack_4c._3_1_,0x202f0c);
    iStack_34 = iVar10 + 0x1e0;
    do {
      uVar6 = (uint)*(ushort *)(_DAT_000256b4 + uVar9 * 2);
      if (uVar6 == 0) {
        uVar6 = 0xff;
      }
      abStack_30[uVar9 + 4] = (byte)uVar6;
      if ((uVar6 & 0xff) == param_1) {
        if (iStack_1c == 1) {
          iVar10 = (uVar6 & 0xff) * 0x10 + iVar11;
          bVar7 = *(byte *)(iVar10 + 4) | 8;
        }
        else {
          (*(code *)*_DAT_000256c0)(*(undefined1 *)(iStack_34 + 0x12),1);
          iVar10 = (uint)abStack_30[uVar9 + 4] * 0x10 + iVar11;
          bVar7 = *(byte *)(iVar10 + 4) & 0xf7;
        }
        *(byte *)(iVar10 + 4) = bVar7;
      }
      if (abStack_30[uVar9 + 4] == 0xff) {
        abStack_30[uVar9] = 0;
      }
      else {
        abStack_30[uVar9] =
             (byte)((*(byte *)((uint)abStack_30[uVar9 + 4] * 0x10 + iVar11 + 4) & 0xf) >> 3);
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < 2);
    *(ushort *)(puStack_38 + 8) = (ushort)uStack_2c << 8 | (ushort)uStack_2c >> 8;
    puStack_38[10] = (char)((uStack_3c & 3) << 5);
    puStack_38[0xb] = abStack_30[1] << 1 | abStack_30[0];
    (*(code *)*_DAT_000256c4)(puStack_38,0xc);
  }
  if (iStack_28 != iStack_40) {
    func_0x00055410();
  }
  return;
}
