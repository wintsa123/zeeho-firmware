// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41923e6a，操作全局量 PTR_FUN_4193c150_1_41a2d3a0，读写参数对象字段，返回处理结果。
// 名称：FUN_4194f5b8
// 地址：0x4194f5b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194f5b8(undefined4 *param_1)

{
  FUN_41923e6a();
  *(undefined1 *)(param_1 + 0xa7) = 1;
  param_1[0xa8] = 1;
  *param_1 = &PTR_FUN_4193c150_1_41a2d3a0;
  param_1[0xa9] = 0xffffffff;
  param_1[0xaa] = 0xffffffff;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  *(undefined2 *)(param_1 + 0xb2) = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xad] = &QListData::shared_null;
  param_1[0xae] = &QListData::shared_null;
  param_1[0xb5] = &QLinkedListData::shared_null;
  *(undefined1 *)((int)param_1 + 0x291) = 1;
  *(undefined1 *)(param_1 + 0x85) = 1;
  param_1[0xb6] = &QMapDataBase::shared_null;
  return param_1;
}
