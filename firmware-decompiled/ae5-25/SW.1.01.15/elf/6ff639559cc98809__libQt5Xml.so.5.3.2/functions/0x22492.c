// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_000223ca，读写参数对象字段，返回处理结果。
// 名称：FUN_00022492
// 地址：0x22492
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00022492(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + *(int *)*param_2,0,*(int *)*param_2,
                   param_1);
  local_14 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_000223ca(param_2,&local_14);
  return param_1;
}
