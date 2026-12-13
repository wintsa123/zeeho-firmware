// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00414b78
// 地址：0x414b78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00414b78(int param_1)

{
  undefined1 uVar1;
  int local_c [2];

  uVar1 = *(undefined1 *)(param_1 + 0x1f2);
  if ((int)((uint)DAT_01fc0002 << 0x18) < 0) {
    (*_DAT_51180000)(0x10,3,local_c);
    if (local_c[0] != 0) {
      *(undefined1 *)(local_c[0] + 3) = uVar1;
      *(undefined1 *)(local_c[0] + 4) = 0;
      (*_DAT_85dc0001)();
      return 1;
    }
  }
  return 0;
}
