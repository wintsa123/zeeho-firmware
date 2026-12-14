// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::fromNativeSeparators、FUN_41573570、FUN_414d7bdc、FUN_41573e04，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41557bac
// 地址：0x41557bac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41557bac(undefined4 *param_1,QString *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  QString *pQStack_1c;

  *param_1 = 0;
  pQStack_1c = param_2;
  QDir::fromNativeSeparators((QDir *)&pQStack_1c,param_2);
  FUN_41573570(param_1 + 1,(QDir *)&pQStack_1c);
  FUN_414d7bdc((QDir *)&pQStack_1c);
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = FUN_41573e04(param_1 + 1,param_1 + 6);
  param_1[0x10] = uVar1;
  puVar2 = param_1 + 0x11;
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = QArrayData::shared_null;
    puVar2 = puVar3;
  } while (param_1 + 0x1a != puVar3);
  param_1[0x1a] = QArrayData::shared_null;
  param_1[0x1b] = QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  param_1[0x1c] = 0x80000000;
  param_1[0x1d] = 0;
  param_1[0x20] = QArrayData::shared_null;
  return param_1;
}
