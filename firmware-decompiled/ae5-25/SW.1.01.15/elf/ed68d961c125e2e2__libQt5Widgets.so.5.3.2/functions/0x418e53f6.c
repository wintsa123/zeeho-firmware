// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc2e8、QBasicTimer::start，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e53f6
// 地址：0x418e53f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418e53f6(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_418dc2e8(param_1 + 0x3c8);
  if (iVar1 == 0) {
    uVar2 = param_2[1];
    *(undefined4 *)(param_1 + 0x3d4) = *param_2;
    *(undefined4 *)(param_1 + 0x3d8) = uVar2;
    QBasicTimer::start(param_1 + 0x3dc,(QObject *)0x0);
  }
  return iVar1 == 0;
}
