// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::append、FUN_41b2eae0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2eb72
// 地址：0x41b2eb72
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2eb72(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(*param_3 + 4) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 4);
    uVar2 = param_2;
    QString::append((QString *)(param_1 + 0x44));
    FUN_41b2eae0(param_1,param_2,uVar1,*(undefined4 *)(*param_3 + 4),param_4,uVar2);
  }
  return;
}
