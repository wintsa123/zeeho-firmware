// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afc648、FUN_41afc6da、QPixmapCache::Key::~Key、QPixmap::~QPixmap，操作全局量 PTR_FUN_41afc702_1_41bf1828，读写参数对象字段，返回处理结果。
// 名称：FUN_41afc702
// 地址：0x41afc702
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41afc702(QPixmap *param_1)

{
  undefined4 uVar1;

  *(undefined ***)param_1 = &PTR_FUN_41afc702_1_41bf1828;
  uVar1 = FUN_41afc648();
  FUN_41afc6da(uVar1,(Key *)(param_1 + 0x18));
  QPixmapCache::Key::~Key((Key *)(param_1 + 0x18));
  QPixmap::~QPixmap(param_1);
  return param_1;
}
