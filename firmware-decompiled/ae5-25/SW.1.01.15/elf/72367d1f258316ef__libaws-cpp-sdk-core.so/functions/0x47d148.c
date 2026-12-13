// 功能：功能未能确认；可见将 0x47c1c9 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0047d148
// 地址：0x47d148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047d148(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 8) = 0x47c1c9;
  *(undefined4 *)(param_1 + 0xc) = 0x47c431;
  *(undefined4 *)(param_1 + 0x10) = 0x47c519;
  *(undefined4 *)(param_1 + 0x14) = 0x47c601;
  *(undefined4 *)(param_1 + 0x18) = 0x47c7e1;
  *(undefined1 **)(param_1 + 0x1c) = &LAB_0047cb24_1;
  *(undefined4 *)(param_1 + 0x20) = 0x47cdfd;
  *(undefined4 *)(param_1 + 0x24) = 0x47cee1;
  uVar2 = FUN_0050c92e(param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
