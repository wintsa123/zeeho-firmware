// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4192f8f4、QByteArray::clear、FUN_4192efa0、FUN_4192f8c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192d5d0
// 地址：0x4192d5d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192d5d0(int param_1)

{
  if (*(int *)(param_1 + 0x29c) != 4) {
    *(undefined4 *)(param_1 + 0x2f8) = 0;
    FUN_4192f8f4();
    FUN_4192f8f4(param_1 + 0x2b8);
    QByteArray::clear();
    FUN_4192efa0(param_1 + 0x2c0);
    FUN_4192f8c0(param_1 + 0x338);
    *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2cc) = 0xffffffff;
  }
  return;
}
