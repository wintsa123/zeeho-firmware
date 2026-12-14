// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMediaPlaylistWriter::~QMediaPlaylistWriter，操作全局量 PTR_FUN_00011c9c_1_00022e14，根据条件分支处理，读写参数对象字段。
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
