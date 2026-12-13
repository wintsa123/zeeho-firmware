// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：inflateBackEnd
// 地址：0x14548
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateBackEnd(int param_1)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return uVar1;
}
