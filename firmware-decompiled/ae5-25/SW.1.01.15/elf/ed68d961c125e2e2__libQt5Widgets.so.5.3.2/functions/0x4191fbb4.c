// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191c02c、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_41873c34，操作全局量 DAT_41a3a664、LAB_4191f7b8_1，根据条件分支处理，返回处理结果。
// 名称：FUN_4191fbb4
// 地址：0x4191fbb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191fbb4(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_41a3a664;
  FUN_4191c02c();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_4191f800 + 1,FUN_4191f830 + 1,&LAB_4191f7b8_1,FUN_4191f854 + 1
                       ,4,0x107,0);
    FUN_41873c34(acStack_1c);
    FUN_4191c02c();
    DAT_41a3a664 = iVar1;
  }
  return iVar1;
}
