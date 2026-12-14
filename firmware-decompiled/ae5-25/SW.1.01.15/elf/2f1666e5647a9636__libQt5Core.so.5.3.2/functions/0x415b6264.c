// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QMetaType::typeFlags、FUN_4157fc8e、FUN_415b75e0、FUN_414fc978，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b6264
// 地址：0x415b6264
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b6264(int *param_1,QVariant *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int *piStack_18;
  QVariant *pQStack_14;

  piStack_18 = param_1;
  pQStack_14 = param_2;
  uVar3 = QVariant::userType(param_2);
  iVar1 = QMetaType::typeFlags((QMetaType *)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  if (iVar1 << 0x1c < 0) {
    *(undefined1 *)(*param_1 + 0x14) = 0;
    FUN_4157fc8e(&piStack_18,param_1);
    uVar2 = FUN_415b75e0(param_2);
    operator<<(&pQStack_14,&piStack_18,uVar2);
    FUN_414fc978(&pQStack_14);
    FUN_414fc978(&piStack_18);
  }
  return;
}
