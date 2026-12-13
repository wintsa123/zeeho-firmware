// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00414ae4
// 地址：0x414ae4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00414ae4(int param_1,undefined1 param_2)

{
  byte bVar1;
  int local_18;
  undefined2 local_14;

  local_14 = (ushort)*(byte *)(param_1 + 0x1f2);
  if ((int)((uint)DAT_51180001 << 0x1a) < 0) {
    (*_DAT_51100001)(0xe,0x10,&local_18);
    if (local_18 != 0) {
      bVar1 = *(byte *)(param_1 + 0x1f2);
      *(undefined1 *)(local_18 + 3) = param_2;
      *(undefined1 *)(local_18 + 4) = (undefined1)local_14;
      *(undefined1 *)(local_18 + 5) = local_14._1_1_;
      *(undefined1 *)(local_18 + 6) = DAT_8d400012;
      *(undefined1 *)(local_18 + 7) = *(undefined1 *)(param_1 + 0x28c);
      thunk_EXT_FUN_b403100a(local_18 + 8,param_1 + 0x180);
      *(char *)(local_18 + 0xe) = *(char *)(param_1 + 0x27e) + '\x01';
      *(undefined1 *)(local_18 + 0xf) = *(undefined1 *)(param_1 + 0x26c);
      *(undefined1 *)(local_18 + 0x10) = *(undefined1 *)(param_1 + 0x26d);
      *(undefined1 *)(local_18 + 0x11) = *(undefined1 *)((uint)bVar1 * 0x50 + -0x72bfffbc);
      if (local_18 != 0) {
        (*_DAT_51100001)();
        return 1;
      }
    }
  }
  return 0;
}
