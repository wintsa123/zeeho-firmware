// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41afc75e、operator_new、FUN_41afceac、FUN_41afd526、FUN_41afc6da，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afca2a
// 地址：0x41afca2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41afca2a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_41afc75e();
  pvVar1 = operator_new(0x1c);
  FUN_41afceac(pvVar1,param_1,param_3);
  iVar2 = FUN_41afd526(param_2 + 8,param_1,pvVar1,param_4);
  if (iVar2 == 0) {
    FUN_41afc6da(param_2,param_1);
  }
  else if (*(int *)(param_2 + 0x20) == 0) {
    uVar3 = QObject::startTimer(param_2,30000,1);
    *(undefined1 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0x20) = uVar3;
  }
  return param_1;
}
