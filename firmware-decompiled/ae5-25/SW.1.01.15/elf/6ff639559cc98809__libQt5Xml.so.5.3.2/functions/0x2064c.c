// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001e792、FUN_0001da16、FUN_0001c59c、operator_new、FUN_0001e820，根据条件分支处理，读写参数对象字段，反编译提示：通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_0002064c
// 地址：0x2064c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002064c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *local_30;
  undefined4 *apuStack_2c [2];

  local_30 = &QArrayData::shared_null;
  apuStack_2c[0] = &QArrayData::shared_null;
  FUN_0001e792((QString *)&local_30,apuStack_2c,param_3,1);
  piVar1 = (int *)FUN_0001da16(*(undefined4 *)(param_1 + 0x38),param_2,apuStack_2c);
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_0001c59c(param_1);
    pvVar3 = operator_new(0x3c);
    FUN_0001e820(pvVar3,uVar2,param_1,param_2,param_3);
    FUN_0001e334(pvVar3,param_4);
    thunk_FUN_00021d8c((int)pvVar3 + 4);
    FUN_00020426(*(undefined4 *)(param_1 + 0x38),pvVar3);
  }
  else {
    (**(code **)(*piVar1 + 8))(piVar1,param_4);
    QString::operator=((QString *)(piVar1 + 9),(QString *)&local_30);
  }
  FUN_00021dbe(apuStack_2c);
  FUN_00021dbe((QString *)&local_30);
  return;
}
