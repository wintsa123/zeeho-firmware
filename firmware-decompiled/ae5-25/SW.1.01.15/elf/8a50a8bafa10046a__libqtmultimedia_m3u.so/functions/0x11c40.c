// 功能：功能未能确认；可见对 QMediaContent、QUrl 的调用。
// 名称：FUN_00011c40
// 地址：0x11c40
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

QMediaPlaylistReader * FUN_00011c40(QMediaPlaylistReader *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00011c40_1_00022df8;
  if ((param_1[8] != (QMediaPlaylistReader)0x0) && (*(int **)(param_1 + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))();
  }
  QMediaContent::~QMediaContent((QMediaContent *)(param_1 + 0x14));
  QUrl::~QUrl((QUrl *)(param_1 + 4));
  QMediaPlaylistReader::~QMediaPlaylistReader(param_1);
  return param_1;
}
