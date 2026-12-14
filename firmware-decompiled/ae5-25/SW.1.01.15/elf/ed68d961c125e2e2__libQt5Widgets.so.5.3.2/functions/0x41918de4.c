// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41918b74、QMessageBox::button，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41918de4
// 地址：0x41918de4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41918de4(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  if ((param_2 & param_5) == 0) {
    if ((param_5 & param_3) == 0) {
      param_2 = 0;
      if ((param_5 & param_4) != 0) {
        param_2 = param_4;
      }
    }
    else {
      param_2 = param_3;
    }
  }
  uVar1 = FUN_41918b74(param_2);
  QMessageBox::button(uVar2,uVar1);
  return;
}
