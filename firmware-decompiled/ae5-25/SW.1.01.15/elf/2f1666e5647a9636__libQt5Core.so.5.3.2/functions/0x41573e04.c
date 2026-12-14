// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_41573c20、FUN_414d7bbc、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41573e04
// 地址：0x41573e04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41573e04(QString *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;

  local_28 = *(undefined4 *)param_1;
  FUN_414d5462();
  local_24 = *(undefined4 *)(param_1 + 4);
  FUN_414d5462();
  local_1c = *(undefined2 *)(param_1 + 0xc);
  local_20 = *(undefined4 *)(param_1 + 8);
  local_2c = 0;
  iVar2 = FUN_41573c20((QString *)&local_28,param_2,&local_2c);
  if (iVar2 == 0) {
    *param_2 = 0;
  }
  else {
    QString::operator=(param_1,(QString *)&local_28);
    QByteArray::operator=((QByteArray *)(param_1 + 4),(QByteArray *)&local_24);
    *(undefined2 *)(param_1 + 0xc) = local_1c;
    *(undefined4 *)(param_1 + 8) = local_20;
  }
  uVar1 = local_2c;
  FUN_414d7bbc((QByteArray *)&local_24);
  FUN_414d7bdc((QString *)&local_28);
  return uVar1;
}
