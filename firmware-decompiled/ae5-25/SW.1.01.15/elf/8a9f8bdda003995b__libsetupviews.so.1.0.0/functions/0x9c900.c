// 功能：SetupFilterArea：更新 BgLines。
// 名称：updateBgLines
// 地址：0x9c900
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateBgLines() */

void __thiscall SetupFilterArea::updateBgLines(SetupFilterArea *this)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  uint in_fpscr;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar6;
  double dVar7;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  dVar6 = (double)VectorSignedToFloat((*(int *)(this + 0x48) - *(int *)(this + 0x40)) + 1,
                                      (byte)(in_fpscr >> 0x16) & 3);
  iVar1 = __aeabi_idiv(*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70));
  uVar4 = std::log10<int>(iVar1);
  iVar1 = *(int *)(this + 0x70);
  while (iVar1 <= *(int *)(this + 0x6c)) {
    dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(this + 0x40),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = __aeabi_idiv(iVar1,*(undefined4 *)(this + 0x70));
    uVar5 = std::log10<int>(iVar2);
    local_3c[0] = (int)(dVar7 + (double)(float)(dVar6 / (double)CONCAT44(extraout_s1,uVar4)) *
                                (double)CONCAT44(extraout_s1_00,uVar5));
    QList<int>::append((QList<int> *)(this + 0x68),local_3c);
    iVar1 = iVar1 + 0x3c;
  }
  local_3c[0] = 1;
  local_3c[1] = 0x5a1;
  local_34 = "src/extendedview/setupaudioset.cpp";
  local_30 = "void SetupFilterArea::updateBgLines()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
  QDebug::QDebug(aQStack_44,pQVar3);
  ::operator<<(aQStack_40,aQStack_44,(QList<int> *)(this + 0x68));
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  return;
}
