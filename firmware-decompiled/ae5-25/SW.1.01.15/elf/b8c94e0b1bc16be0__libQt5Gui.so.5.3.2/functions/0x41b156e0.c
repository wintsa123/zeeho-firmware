// 功能：实现 families：处理相关业务逻辑；调用 QFontDatabase::families、FUN_41b13978、FUN_41ad9c3a、FUN_41b1562c、FUN_41ad6ade，操作全局量 LAB_41b157c0、LAB_41b157d6，根据条件分支处理，包含循环遍历。
// 名称：families
// 地址：0x41b156e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::families(QFontDatabase::WritingSystem) const */

undefined4 * QFontDatabase::families(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 uStack_34;
  undefined4 *local_30 [3];

  uVar1 = FUN_41b13978();
  iVar3 = 0;
  FUN_41ad9c3a(auStack_44,uVar1);
  local_30[0] = &QArrayData::shared_null;
  FUN_41b1562c();
  FUN_41ad6ade(local_30);
  *param_1 = &QListData::shared_null;
  do {
    if (*(int *)*param_2 <= iVar3) {
      FUN_41b138c0(auStack_44);
      return param_1;
    }
    pbVar2 = *(byte **)(((int *)*param_2)[1] + iVar3 * 4);
    if ((int)((uint)*pbVar2 << 0x1f) < 0) {
      if (*(int *)(pbVar2 + 0xc) != 0) {
        if (param_3 != 0) goto LAB_41b157c0;
LAB_41b157d6:
        if (*(int *)(pbVar2 + 0xc) == 1) goto LAB_41b157dc;
        for (iVar4 = 0; iVar4 < *(int *)(pbVar2 + 0xc); iVar4 = iVar4 + 1) {
          local_40 = *(undefined4 *)(pbVar2 + 4);
          FUN_41ad6a76();
          local_3c = **(int **)(*(int *)(pbVar2 + 0x10) + iVar4 * 4);
          FUN_41ad6a76();
          if (*(int *)(local_3c + 4) != 0) {
            FUN_41ae827e(&local_38,&DAT_41bcc369);
            local_30[0] = local_38;
            QString::append((QString *)&local_40,local_38,uStack_34);
            QString::append((QString *)&local_40);
            FUN_41b172be((QString *)&local_40,0x5d);
          }
          FUN_41ad6cfe(param_1,(QString *)&local_40);
          FUN_41ad6ade(&local_3c);
          FUN_41ad6ade((QString *)&local_40);
        }
      }
    }
    else {
      if (param_3 != 0) {
LAB_41b157c0:
        FUN_41b142bc(pbVar2);
        if (pbVar2[param_3 + 0x1d] != 1) goto LAB_41b15740;
        if ((int)((uint)*pbVar2 << 0x1f) < 0) goto LAB_41b157d6;
      }
LAB_41b157dc:
      FUN_41ad6cfe(param_1,pbVar2 + 4);
    }
LAB_41b15740:
    iVar3 = iVar3 + 1;
  } while( true );
}
