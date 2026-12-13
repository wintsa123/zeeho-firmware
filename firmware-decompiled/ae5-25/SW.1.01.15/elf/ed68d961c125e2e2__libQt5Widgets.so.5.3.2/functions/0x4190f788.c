// 功能：QWidgetLineControl：添加 Command。
// 名称：addCommand
// 地址：0x4190f788
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::addCommand(QWidgetLineControl::Command const&) */

void QWidgetLineControl::addCommand(Command *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *in_r1;
  Command *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  pCVar3 = param_1 + 0x78;
  if (((int)((uint)(byte)param_1[0x24] << 0x1e) < 0) && (*(int *)(param_1 + 0x74) != 0)) {
    pbVar1 = (byte *)FUN_419110d4(pCVar3,*(int *)(param_1 + 0x74) + -1);
    if ((*pbVar1 & 0xf) != 0) {
      FUN_419110a4(pCVar3,*(int *)(param_1 + 0x74) + 2);
      uVar5 = *(undefined4 *)(param_1 + 0x7c);
      uVar4 = *(undefined4 *)(param_1 + 0x80);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      uVar6 = *(undefined4 *)(param_1 + 0x14);
      pbVar1 = (byte *)FUN_419110d4(pCVar3);
      *(undefined4 *)(pbVar1 + 4) = uVar6;
      *(undefined4 *)(pbVar1 + 8) = uVar5;
      *(undefined4 *)(pbVar1 + 0xc) = uVar4;
      *pbVar1 = *pbVar1 & 0xf0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      goto LAB_4190f7de;
    }
  }
  FUN_419110a4(pCVar3,*(int *)(param_1 + 0x74) + 1);
LAB_4190f7de:
  param_1[0x24] = (Command)((byte)param_1[0x24] & 0xfd);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  puVar2 = (undefined4 *)FUN_419110d4(pCVar3);
  uVar4 = in_r1[1];
  uVar5 = in_r1[2];
  uVar6 = in_r1[3];
  *puVar2 = *in_r1;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar6;
  return;
}
