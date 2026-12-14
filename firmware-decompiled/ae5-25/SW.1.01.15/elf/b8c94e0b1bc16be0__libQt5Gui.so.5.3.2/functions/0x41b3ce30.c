// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3c316、QTextFormat::~QTextFormat、QTextCursor::~QTextCursor、FUN_41b3c7de、QTextCursor::QTextCursor，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3ce30
// 地址：0x41b3ce30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3ce30(int *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  QTextCursor *pQVar7;
  QTextCursor *pQVar8;
  QTextCursor *this;
  QTextCursor *pQVar9;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      uVar4 = puVar2[2] & 0x7fffffff;
      uVar3 = puVar2[1];
      if (uVar4 == 0) {
        puVar2 = &QArrayData::shared_null;
      }
      else {
        puVar2 = (uint *)*param_1;
        uVar5 = puVar2[2] & 0x7fffffff;
        if ((uVar5 == uVar4) && (uVar5 = *puVar2, uVar5 < 2)) {
          pQVar8 = (QTextCursor *)(puVar2[1] * 0xc + puVar2[3] + (int)puVar2);
          pQVar9 = (QTextCursor *)((int)puVar2 + uVar3 * 0xc + puVar2[3]);
          if ((int)puVar2[1] < (int)uVar3) {
            FUN_41b3c316(pQVar8);
          }
          else {
            for (; pQVar8 != pQVar9; pQVar9 = pQVar9 + 0xc) {
              QTextFormat::~QTextFormat((QTextFormat *)(pQVar9 + 4));
              QTextCursor::~QTextCursor(pQVar9);
            }
          }
          puVar2[1] = uVar3;
        }
        else {
          puVar2 = (uint *)FUN_41b3c7de(uVar4,0,uVar4,uVar5,0);
          iVar1 = *param_1;
          iVar6 = *(int *)(iVar1 + 0xc);
          pQVar9 = (QTextCursor *)(iVar1 + iVar6);
          puVar2[1] = uVar3;
          uVar4 = *(uint *)(iVar1 + 4);
          uVar5 = puVar2[3];
          if ((int)uVar3 <= (int)uVar4) {
            uVar4 = uVar3;
          }
          pQVar7 = (QTextCursor *)(uVar4 * 0xc + iVar6 + iVar1);
          this = (QTextCursor *)((int)puVar2 + uVar5);
          for (pQVar8 = pQVar9; pQVar7 != pQVar8; pQVar8 = pQVar8 + 0xc) {
            QTextCursor::QTextCursor(this,pQVar8);
            QTextFormat::QTextFormat((QTextFormat *)(this + 4),(QTextFormat *)(pQVar8 + 4));
            this = this + 0xc;
          }
          if (*(int *)(*param_1 + 4) < (int)uVar3) {
            FUN_41b3c316((QTextCursor *)((int)puVar2 + uVar5) +
                         (((uint)((int)pQVar7 - (int)pQVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) * 0xc,
                         puVar2[1] * 0xc + puVar2[3] + (int)puVar2);
          }
          *(byte *)((int)puVar2 + 0xb) =
               *(byte *)((int)puVar2 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
        }
      }
      if ((uint *)*param_1 != puVar2) {
        iVar1 = FUN_41ad6ab4();
        if (iVar1 == 0) {
          FUN_41b35d8a(*param_1);
        }
        *param_1 = (int)puVar2;
      }
      return;
    }
    iVar1 = FUN_41b3c7de(0,2);
    *param_1 = iVar1;
  }
  return;
}
