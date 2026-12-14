// 功能：SetupBongiovi::clickOutput：记录 press out put 日志并将 Output 区遮罩背景颜色设为 (100,100,100) 表示按下。
// 名称：clickOutput
// 地址：0x9c24c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::clickOutput() */

void __thiscall SetupBongiovi::clickOutput(SetupBongiovi *this)

{
  QDebug *pQVar1;
  QColor *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x301;
  local_1c = "src/extendedview/setupaudioset.cpp";
  local_18 = "void SetupBongiovi::clickOutput()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Setup Audio]");
  QDebug::operator<<(pQVar1,"press out put");
  QDebug::~QDebug(aQStack_28);
  pQVar2 = *(QColor **)(*(int *)(this + 0x20) + 0x70);
  QColor::setRgb((int)&local_24,100,100,100);
  SpMaskBackground::setPainterColor(pQVar2);
  return;
}
