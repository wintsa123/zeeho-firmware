// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155cd98、FUN_414dc7d4、FUN_414d5462、qHash、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155ce50
// 地址：0x4155ce50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155ce50(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  QByteArray *this;
  int local_24;
  int local_20;
  undefined4 local_1c;

  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  this = (QByteArray *)FUN_4155cd98(param_2 + 8,param_3,param_3,param_4,param_1);
  if (*(int *)(*(int *)this + 4) == 0) {
    FUN_414dc7d4(&local_24,param_3);
    local_20 = local_24;
    FUN_414d5462();
    local_1c = qHash((QByteArray *)&local_20,0);
    QByteArray::operator=(this,(QByteArray *)&local_20);
    *(undefined4 *)(this + 4) = local_1c;
    FUN_414d7bbc((QByteArray *)&local_20);
    FUN_414d7bbc(&local_24);
  }
  FUN_4155c904(param_1,this);
  return param_1;
}
