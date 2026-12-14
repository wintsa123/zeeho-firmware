// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImageIOHandler::device、FUN_41b06400，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b064b8
// 地址：0x41b064b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b064b8(QImageIOHandler *param_1)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 8) = 2;
  uVar1 = QImageIOHandler::device(param_1);
  iVar2 = FUN_41b06400(uVar1,0,param_1 + 0x20,param_1 + 0x1c,param_1 + 0x18,param_1 + 0x14,
                       param_1 + 0xc,param_1 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return;
}
