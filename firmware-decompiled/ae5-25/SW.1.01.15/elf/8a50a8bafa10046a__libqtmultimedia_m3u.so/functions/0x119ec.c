// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMediaPlaylistIOPlugin::~QMediaPlaylistIOPlugin，操作全局量 PTR_LAB_0001215a_1_00022e68、PTR_DAT_00022eb8，读写参数对象字段，返回处理结果。
// 名称：FUN_000119ec
// 地址：0x119ec
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

QMediaPlaylistIOPlugin * FUN_000119ec(QMediaPlaylistIOPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001215a_1_00022e68;
  *(undefined ***)(param_1 + 8) = &PTR_DAT_00022eb8;
  QMediaPlaylistIOPlugin::~QMediaPlaylistIOPlugin(param_1);
  return param_1;
}
