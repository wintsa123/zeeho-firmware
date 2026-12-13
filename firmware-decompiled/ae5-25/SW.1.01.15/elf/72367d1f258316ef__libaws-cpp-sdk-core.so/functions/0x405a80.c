// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_00405a80
// 地址：0x405a80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00405a80(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  memset((void *)(param_1 + 4),0,0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  memset((void *)(param_1 + 0x20),0,0x98);
  uVar2 = DAT_006893c8;
  uVar1 = DAT_006893c4;
  *(undefined4 *)(param_1 + 0xb8) = DAT_006893c0;
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  *(undefined4 *)(param_1 + 0xc4) = 0x4059e1;
  return;
}
