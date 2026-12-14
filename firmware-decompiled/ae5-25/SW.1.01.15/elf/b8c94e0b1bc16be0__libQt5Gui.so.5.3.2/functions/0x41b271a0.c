// 功能：实现 glyphRuns：处理相关业务逻辑；调用 QTextFragment::glyphRuns、position、FUN_41b2742e、FUN_41b275b4、length，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：glyphRuns
// 地址：0x41b271a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::glyphRuns(int, int) const */

int QTextFragment::glyphRuns(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r2;
  int in_r3;
  QTextLayout *this;
  int iVar4;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  undefined1 auStack_30 [12];

  iVar4 = *(int *)param_2;
  if ((iVar4 != 0) && (*(int *)(param_2 + 4) != 0)) {
    uVar2 = position((QTextFragment *)param_2);
    iVar4 = FUN_41b2742e(iVar4 + 0x9c,uVar2,0);
    this = *(QTextLayout **)(iVar4 * 0x3c + *(int *)(*(int *)param_2 + 0x9c) + 0x2c);
    FUN_41b275b4((int *)(*(int *)param_2 + 0x9c),iVar4,0);
    if (in_r2 < 0) {
      position((QTextFragment *)param_2);
    }
    if (in_r3 < 0) {
      in_r3 = length((QTextFragment *)param_2);
    }
    if (in_r3 != 0) {
      local_3c = &QListData::shared_null;
      for (iVar4 = 0; iVar3 = QTextLayout::lineCount(this), puVar1 = local_3c, iVar4 < iVar3;
          iVar4 = iVar4 + 1) {
        QTextLayout::lineAt((int)auStack_30);
        QTextLine::glyphRuns((int)&local_38,(int)auStack_30);
        if (local_38[3] != local_38[2]) {
          if (local_3c[3] == local_3c[2]) {
            if (local_38 != local_3c) {
              FUN_41b2797e(&local_34,&local_38);
              puVar1 = local_3c;
              local_3c = local_34;
              local_34 = puVar1;
              FUN_41b22892(&local_34);
            }
          }
          else {
            if (*local_3c < 2) {
              uVar2 = QListData::append((QListData *)&local_3c);
            }
            else {
              uVar2 = FUN_41b22c9a((QListData *)&local_3c,0x7fffffff,local_38[3] - local_38[2]);
            }
            FUN_41b25ef8(uVar2,local_3c + local_3c[3] + 4,local_38 + local_38[2] + 4);
          }
        }
        FUN_41b22892(&local_38);
      }
      local_3c = &QListData::shared_null;
      *(uint **)param_1 = puVar1;
      FUN_41b22892(&local_3c);
      return param_1;
    }
  }
  *(undefined4 **)param_1 = &QListData::shared_null;
  return param_1;
}
