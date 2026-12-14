// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 std::uncaught_exception、QString::vsprintf、FUN_414d7bdc、FUN_414db11c、FUN_414db098，根据条件分支处理。
// 名称：FUN_414db208
// 地址：0x414db208
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414db208(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 QString *param_5)

{
  int iVar1;
  QString *pQVar2;
  undefined4 uVar3;
  undefined1 *local_24;
  int iStack_20;

  uVar3 = param_1;
  local_24 = param_2;
  iStack_20 = param_3;
  iVar1 = std::uncaught_exception();
  if (iVar1 == 0) {
    if (param_3 != 0) {
      local_24 = QArrayData::shared_null;
      pQVar2 = (QString *)
               QString::vsprintf((QString *)&local_24,param_3,param_4,QArrayData::shared_null,uVar3)
      ;
      QString::operator=(param_5,pQVar2);
      FUN_414d7bdc((QString *)&local_24);
    }
    FUN_414db11c(param_1,param_2,param_5);
  }
  else {
    FUN_414db098(param_1,param_3,param_4);
  }
  return;
}
