// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::QTextCursor、FUN_41ad6a76、QTextCursor::position、FUN_41b4162a，读写参数对象字段。
// 名称：FUN_41b416e4
// 地址：0x41b416e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b416e4(undefined4 *param_1,QTextCursor *param_2,QTextCursor *param_3,undefined1 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 3));
  param_1[6] = *(int *)(*(int *)param_3 + 4) + 0x7c;
  param_1[7] = *(undefined4 *)(*(int *)(*(int *)param_2 + 4) + 0x44);
  FUN_41ad6a76();
  param_1[8] = &QMapDataBase::shared_null;
  param_1[5] = *(undefined4 *)(*(int *)param_2 + 4);
  param_1[4] = *(undefined4 *)(*(int *)param_3 + 4);
  uVar1 = QTextCursor::position(param_3);
  *(undefined1 *)(param_1 + 1) = param_4;
  *param_1 = uVar1;
  uVar1 = FUN_41b4162a(param_1,param_5,0xffffffff);
  param_1[2] = uVar1;
  QTextCursor::operator=((QTextCursor *)(param_1 + 3),param_2);
  return param_1;
}
