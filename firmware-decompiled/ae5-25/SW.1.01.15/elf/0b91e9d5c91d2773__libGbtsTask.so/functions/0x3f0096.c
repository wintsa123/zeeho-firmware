// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f0096
// 地址：0x3f0096
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003f0096(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 0x10) + 0x110) + 0x26) =
         DAT_06ee0001;
  }
  thunk_EXT_FUN_b4031004(param_1,param_2);
  FUN_003f5a98(param_1,param_2);
  return;
}
