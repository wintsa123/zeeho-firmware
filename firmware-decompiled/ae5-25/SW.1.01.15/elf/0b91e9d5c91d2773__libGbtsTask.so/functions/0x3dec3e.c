// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003dec3e
// 地址：0x3dec3e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003dec3e(undefined4 param_1)

{
  undefined1 uVar1;

  thunk_EXT_FUN_b4031000();
  uVar1 = DAT_29480002;
  DAT_29480002 = 0;
  thunk_EXT_FUN_b4031000(param_1);
  DAT_29480002 = uVar1;
  thunk_EXT_FUN_b4031000();
  return;
}
