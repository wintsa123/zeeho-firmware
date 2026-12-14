// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198206e、QListData::remove，读写参数对象字段，返回处理结果。
// 名称：FUN_41986d8a
// 地址：0x41986d8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41986d8a(int *param_1,int param_2)

{
  undefined4 uVar1;

  FUN_4198206e();
  uVar1 = *(undefined4 *)(*param_1 + (*(int *)(*param_1 + 8) + param_2) * 4 + 0x10);
  QListData::remove((int)param_1);
  return uVar1;
}
