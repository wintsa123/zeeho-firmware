// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198c92c、QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，返回处理结果。
// 名称：FUN_4198cb16
// 地址：0x4198cb16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4198cb16(int param_1,undefined4 param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  pvVar1 = (void *)FUN_4198c92c();
  pvVar2 = (void *)QVariant::userType();
  if (pvVar2 == pvVar1) {
    puVar3 = (undefined4 *)QVariant::constData();
    uVar4 = *puVar3;
  }
  else {
    iVar5 = QVariant::convert(param_1,pvVar1);
    uVar4 = 0;
    if (iVar5 != 0) {
      uVar4 = param_2;
    }
  }
  return uVar4;
}
