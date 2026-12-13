// 功能：功能未能确认；可见对 QMediaPlaylistWriter 的调用。
// 名称：FUN_00011c9c
// 地址：0x11c9c
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

QMediaPlaylistWriter * FUN_00011c9c(QMediaPlaylistWriter *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00011c9c_1_00022e14;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  QMediaPlaylistWriter::~QMediaPlaylistWriter(param_1);
  return param_1;
}
