// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMediaContent::~QMediaContent、QUrl::~QUrl、QMediaPlaylistReader::~QMediaPlaylistReader，操作全局量 PTR_FUN_00011c40_1_00022df8，根据条件分支处理，读写参数对象字段。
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
