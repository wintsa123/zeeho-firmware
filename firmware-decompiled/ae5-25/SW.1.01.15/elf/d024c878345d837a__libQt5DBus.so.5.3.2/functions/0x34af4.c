// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 DAT_000349b5、DAT_0003497d，返回处理结果。
// 名称：FUN_00034af4
// 地址：0x34af4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00034af4(char *param_1)

{
  undefined4 uVar1;
  QByteArray aQStack_14 [8];

  QByteArray::QByteArray(aQStack_14,param_1,-1);
  uVar1 = QMetaType::registerNormalizedType
                    (aQStack_14,&DAT_000349b5,&DAT_0003497d,&DAT_00034945,&DAT_0003490d,4,4,0);
  FUN_00022f3c(aQStack_14);
  return uVar1;
}
