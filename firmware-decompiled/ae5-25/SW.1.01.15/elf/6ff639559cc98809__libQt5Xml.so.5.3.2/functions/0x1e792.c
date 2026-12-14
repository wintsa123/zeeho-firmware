// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、QString::clear、FUN_00021b1a、FUN_00021dd8、QString::left，操作全局量 DAT_0002b307，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e792
// 地址：0x1e792
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001e792(undefined4 *param_1,QString *param_2,QString *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_20;
  QString *pQStack_1c;

  local_20 = param_1;
  pQStack_1c = param_2;
  iVar1 = QString::indexOf(param_3,0x3a,0,1);
  if (iVar1 == -1) {
    if (param_4 == 0) {
      QString::clear();
    }
    else {
      FUN_00021b1a(&local_20,&DAT_0002b307);
      FUN_00021dd8(param_1,local_20,pQStack_1c);
    }
    QString::operator=(param_2,param_3);
  }
  else {
    QString::left((int)&local_20);
    puVar2 = (undefined4 *)*param_1;
    *param_1 = local_20;
    local_20 = puVar2;
    FUN_00021dbe(&local_20);
    QString::mid((int)&local_20,(int)param_3);
    puVar2 = *(undefined4 **)param_2;
    *(undefined4 **)param_2 = local_20;
    local_20 = puVar2;
    FUN_00021dbe(&local_20);
  }
  return;
}
