// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_000907ae
// 地址：0x907ae
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000907ae(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + param_3 + -1) = 0;
  FUN_0008ba74();
  return;
}
