// 功能：功能未能确认；可见调用方 QDirModel::data。
// 名称：FUN_419462f8
// 地址：0x419462f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419462f8(undefined4 param_1,int param_2,int param_3)

{
  (**(code **)(**(int **)(param_2 + 0x7c) + 0x10))
            (param_1,*(int **)(param_2 + 0x7c),*(int *)(param_3 + 8) + 4);
  return param_1;
}
