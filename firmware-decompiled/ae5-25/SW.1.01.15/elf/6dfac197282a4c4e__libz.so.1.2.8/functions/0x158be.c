// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：inflateEnd
// 地址：0x158be
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateEnd(int param_1)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x34) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return uVar1;
}
