// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040fb74
// 地址：0x40fb74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0040fb74(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = thunk_EXT_FUN_b4031006();
  if ((iVar1 == 0) && ((piVar2 = (int *)(param_1 + 0x280), param_4 == 0 || (param_4 == 3)))) {
    *(undefined1 *)(*piVar2 + 0x1e) = *(undefined1 *)(param_2 + 0xf);
    *(undefined1 *)(*piVar2 + 0x1f) = *(undefined1 *)(param_2 + 0x10);
    *(undefined1 *)(*piVar2 + 0x1c) = *(undefined1 *)(param_2 + 0xd);
    *(undefined1 *)(*piVar2 + 0x1d) = *(undefined1 *)(param_2 + 0xe);
  }
  return;
}
