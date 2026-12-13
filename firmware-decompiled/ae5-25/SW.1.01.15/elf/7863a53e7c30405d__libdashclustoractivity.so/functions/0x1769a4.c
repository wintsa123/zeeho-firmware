// 功能：ScreenInterface：初始化 ui_si_phone_load_pix。
// 名称：init_ui_si_phone_load_pix
// 地址：0x1769a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::init_ui_si_phone_load_pix() */

void ScreenInterface::init_ui_si_phone_load_pix(void)

{
  int in_r0;
  QString aQStack_14 [4];

  QString::QString(aQStack_14,&DAT_001a7ecf);
  QPixmap::load((QPixmap *)(in_r0 + 100),aQStack_14,0);
  QString::~QString(aQStack_14);
  splab::setPixmapSrc(*(splab **)(*(int *)(in_r0 + 0x18) + 8),(QPixmap *)(in_r0 + 100));
  QString::QString(aQStack_14,&DAT_001a7eed);
  QPixmap::load(in_r0 + 0x7c,aQStack_14,0);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,&DAT_001a7f05);
  QPixmap::load((QPixmap *)(in_r0 + 0x94),aQStack_14,0);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,&DAT_001a7f20);
  QPixmap::load(in_r0 + 0xac,aQStack_14,0);
  QString::~QString(aQStack_14);
  splab::setPixmapSrc(*(splab **)(*(int *)(in_r0 + 0x18) + 0xc),(QPixmap *)(in_r0 + 0x94));
  return;
}
