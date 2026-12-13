// 功能：读取 QImage 的文本。
// 名称：text
// 地址：0x41af2110
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::text(QString const&) const */

QString * QImage::text(QString *param_1)

{
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  undefined4 **ppuVar3;
  int in_r1;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined auStack_54 [4];
  undefined4 local_50;
  char *local_4c;
  undefined4 *puStack_48;
  undefined4 *local_44;
  undefined4 **local_40;
  undefined *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  iVar4 = *(int *)(in_r1 + 0xc);
  if (iVar4 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    iVar5 = *(int *)(*in_r2 + 4);
    if (iVar5 == 0) {
      local_60 = &QArrayData::shared_null;
      FUN_41af56b4(&local_40,iVar4 + 0x4c);
      FUN_41ada9fe(&local_38,&local_40);
      local_30 = local_38 + local_38[2] + 4;
      local_2c = local_38 + local_38[3] + 4;
      local_34 = iVar5;
      FUN_41ada9e8(&local_40);
      while( true ) {
        puVar1 = local_30;
        ppuVar2 = &local_60;
        iVar4 = local_34 + 1;
        if (local_34 != 0) break;
        local_34 = 1;
        if (local_30 == local_2c) break;
        do {
          if (local_60[1] != 0) {
            local_40 = (undefined4 **)0x2;
            local_3c = &DAT_41bc8771;
            QString::append(ppuVar2,2,&DAT_41bc8771);
          }
          local_50 = 2;
          local_5c = &QArrayData::shared_null;
          local_4c = ": ";
          puStack_48 = puVar1;
          local_44 = &local_50;
          iVar4 = FUN_41af5678(*(undefined4 *)(*(int *)(in_r1 + 0xc) + 0x4c),puVar1);
          if (iVar4 == 0) {
            ppuVar3 = &local_5c;
          }
          else {
            ppuVar3 = (undefined4 **)(iVar4 + 0x10);
          }
          local_58 = *ppuVar3;
          FUN_41ad6a76();
          QString::simplified();
          local_40 = &puStack_48;
          local_3c = auStack_54;
          FUN_41af52be(ppuVar2,&local_40);
          FUN_41ad6ade(auStack_54);
          FUN_41ad6ade(&local_58);
          FUN_41ad6ade(&local_5c);
          local_34 = local_34 + -1;
        } while (local_34 != 0);
        local_30 = local_30 + 1;
        local_34 = 0;
      }
      local_34 = iVar4;
      FUN_41ada9e8(&local_38);
      puVar1 = local_60;
      local_60 = &QArrayData::shared_null;
      *(undefined4 **)param_1 = puVar1;
    }
    else {
      local_38 = &QArrayData::shared_null;
      iVar4 = FUN_41af5678(*(undefined4 *)(iVar4 + 0x4c));
      if (iVar4 == 0) {
        ppuVar2 = &local_38;
      }
      else {
        ppuVar2 = (undefined4 **)(iVar4 + 0x10);
      }
      *(undefined4 **)param_1 = *ppuVar2;
      FUN_41ad6a76();
      ppuVar2 = &local_38;
    }
    FUN_41ad6ade(ppuVar2);
  }
  return param_1;
}
