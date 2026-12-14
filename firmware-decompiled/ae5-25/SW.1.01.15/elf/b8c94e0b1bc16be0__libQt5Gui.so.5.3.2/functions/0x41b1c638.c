// 功能：实现 shapeLine：处理相关业务逻辑；调用 QTextEngine::shapeLine、findItem、FUN_41b1dfc0、FUN_41b185d8、calculateTabWidth，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：shapeLine
// 地址：0x41b1c638
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::shapeLine(QScriptLine const&) */

void __thiscall QTextEngine::shapeLine(QTextEngine *this,QScriptLine *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_40 [28];

  iVar2 = findItem(this,((*(int *)(param_1 + 0x28) << 4) >> 4) + *(int *)(param_1 + 0x20) + -1);
  iVar3 = findItem(this,*(int *)(param_1 + 0x20));
  if (iVar3 != -1) {
    iVar3 = findItem(this,*(int *)(param_1 + 0x20));
    iVar7 = 0;
    bVar1 = true;
    for (; iVar3 <= iVar2; iVar3 = iVar3 + 1) {
      piVar4 = (int *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),iVar3);
      if ((*(byte *)((int)piVar4 + 5) & 0xe0) == 0xc0) {
        FUN_41b185d8(*(undefined4 *)(this + 0x5c),1);
        iVar5 = calculateTabWidth(this,iVar3,iVar7);
        piVar4[5] = iVar5;
      }
      else {
        shape(this,iVar3);
      }
      if (bVar1) {
        iVar5 = *piVar4;
        iVar6 = *(int *)(param_1 + 0x20);
        if (iVar5 != iVar6) {
          FUN_41b18242(auStack_40,*(undefined4 *)(this + 0x5c),piVar4);
          iVar6 = iVar6 - iVar5;
          while (iVar6 = iVar6 + -1, -1 < iVar6) {
            iVar5 = FUN_41b1d8d4(auStack_40,iVar6);
            iVar7 = iVar7 - iVar5;
          }
        }
      }
      bVar1 = false;
      iVar7 = iVar7 + piVar4[5];
    }
  }
  return;
}
