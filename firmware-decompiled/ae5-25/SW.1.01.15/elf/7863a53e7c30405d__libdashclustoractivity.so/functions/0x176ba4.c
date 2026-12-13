// 功能：ScreenInterface：初始化 Ui。
// 名称：initUi
// 地址：0x176ba4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::initUi() */

void ScreenInterface::initUi(void)

{
  ScreenInterface *in_r0;
  QString aQStack_14 [8];

  init_ui_palette_color(in_r0);
  init_ui_si_ipk_load_pix();
  init_ui_si_phone_load_pix();
  init_ui_si_music_load_pix();
  init_ui_si_warn_load_pix();
  init_ui_si_volume_load_pix();
  init_ui_si_QRCode_load_pix();
  init_ui_si_ipk_font(in_r0);
  init_ui_si_phone_font(in_r0);
  init_ui_si_music_font(in_r0);
  init_ui_si_warn_font(in_r0);
  init_ui_si_QRCode_font(in_r0);
  QString::QString(aQStack_14,&DAT_001a7fe4);
  QPixmap::load(in_r0 + 0x34,aQStack_14,0);
  QString::~QString(aQStack_14);
  return;
}
