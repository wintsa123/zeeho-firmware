// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00056a40，操作全局量 DAT_000d9b84、LAB_00056ea6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00056e2c
// 地址：0x56e2c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00056e2c(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  ushort *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  ushort local_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;

  uStack_2a = (undefined2)((uint)param_2 >> 0x10);
  local_2c = (ushort)(byte)param_2;
  uStack_28 = param_3;
  iVar1 = FUN_0008b934();
  pbVar2 = (byte *)FUN_00056a40((iVar1 + 1) * 8,DAT_000d9b84);
  uVar5 = 0;
  uVar4 = 0;
  do {
    bVar6 = *param_1;
    if (bVar6 == 0) {
      DAT_000d9b84 = pbVar2;
      if ((int)(uVar5 << 0x1f) < 0) {
        DAT_000d9b84 = pbVar2 + 1;
        *pbVar2 = 0x22;
      }
      *DAT_000d9b84 = 0;
      return;
    }
    pbVar9 = param_1 + 1;
    if (0x88 < bVar6) goto LAB_00056ea6;
    if (bVar6 < 0x81) {
      if (bVar6 != 0x5c) {
        if (bVar6 < 0x5d) {
          if (bVar6 == 0x3d) {
            if (uVar4 != 0) {
              if ((uVar4 & 0xf) != 1) {
                uVar5 = uVar5 << 1;
              }
              puVar7 = (ushort *)(&UNK_000b13f4 + (uVar4 & 0xf) * 3);
              if (-1 < (int)(uVar4 << 0x1b)) goto LAB_00056ebe;
              bVar6 = 0x3a;
              goto LAB_00056f1c;
            }
          }
          else if ((bVar6 < 0x3e) &&
                  ((bVar6 == 0x27 || ((bVar6 < 0x28 && ((bVar6 == 0x22 || (bVar6 == 0x24))))))))
          goto LAB_00056f14;
        }
        goto LAB_00056ea6;
      }
LAB_00056f14:
      puVar7 = &local_2c;
      bVar6 = 0x5c;
      goto LAB_00056f1c;
    }
    switch(bVar6) {
    case 0x81:
      bVar6 = param_1[1];
      pbVar9 = param_1 + 2;
      goto LAB_00056ea6;
    case 0x82:
      uVar4 = (uint)param_1[1];
      pbVar9 = param_1 + 2;
      if ((uVar4 & 0xf) == 10) {
        puVar7 = (ushort *)&UNK_000b1189;
      }
      else {
        puVar7 = (ushort *)&UNK_000b118d;
      }
      break;
    case 0x83:
      uVar4 = 0;
      if ((uVar5 & 1) == 0) {
        puVar7 = (ushort *)&UNK_000b1180;
      }
      else {
        puVar7 = (ushort *)&UNK_000b117f;
      }
      uVar5 = (int)uVar5 >> 1;
      break;
    case 0x84:
      puVar7 = (ushort *)&UNK_000b1182;
      break;
    default:
      bVar6 = 0x85;
      goto LAB_00056ea6;
    case 0x86:
      puVar7 = (ushort *)&UNK_000b1193;
      break;
    case 0x87:
      puVar7 = (ushort *)&UNK_000b1190;
      break;
    case 0x88:
      uVar5 = uVar5 ^ 1;
      bVar6 = 0x22;
LAB_00056ea6:
      puVar7 = (ushort *)0x0;
LAB_00056f1c:
      pbVar3 = pbVar2 + 1;
      *pbVar2 = bVar6;
      pbVar2 = pbVar3;
      param_1 = pbVar9;
      if (puVar7 != (ushort *)0x0) break;
      goto LAB_00056f24;
    }
LAB_00056ebe:
    pbVar8 = (byte *)((int)puVar7 + -1);
    pbVar3 = pbVar2;
    while( true ) {
      pbVar8 = pbVar8 + 1;
      param_1 = pbVar9;
      if (*pbVar8 == 0) break;
      *pbVar3 = *pbVar8;
      pbVar3 = pbVar3 + 1;
    }
LAB_00056f24:
    pbVar2 = pbVar3;
  } while( true );
}
