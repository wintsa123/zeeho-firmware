// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c7fde，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e35a0
// 地址：0x418e35a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418e35a0(QString *param_1,int param_2)

{
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (*(int *)(param_2 + 0x6c) != 0) {
    QString::operator=(param_1,(QString *)(param_2 + 100));
    if (*(short *)(param_2 + 0x68) != 0x20) {
      FUN_418c7fde(param_1,0x3b);
      FUN_418c7fde(param_1,*(undefined2 *)(param_2 + 0x68));
    }
  }
  return param_1;
}
