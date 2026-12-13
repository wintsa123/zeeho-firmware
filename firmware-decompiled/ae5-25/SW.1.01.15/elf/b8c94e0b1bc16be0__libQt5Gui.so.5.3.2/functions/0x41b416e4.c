// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor::position 的调用。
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
