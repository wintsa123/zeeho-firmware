// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMediaPlaylistIOPlugin::QMediaPlaylistIOPlugin，操作全局量 PTR_LAB_0001215a_1_00022e68、PTR_DAT_00022eb8，读写参数对象字段，返回处理结果。
// 名称：FUN_000119c4
// 地址：0x119c4
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

QMediaPlaylistIOPlugin * FUN_000119c4(QMediaPlaylistIOPlugin *param_1,QObject *param_2)

{
  QMediaPlaylistIOPlugin::QMediaPlaylistIOPlugin(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0001215a_1_00022e68;
  *(undefined ***)(param_1 + 8) = &PTR_DAT_00022eb8;
  return param_1;
}
