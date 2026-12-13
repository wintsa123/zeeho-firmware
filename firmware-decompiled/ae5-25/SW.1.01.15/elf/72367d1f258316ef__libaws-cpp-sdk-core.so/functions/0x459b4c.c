// 功能：功能未能确认；函数体调用了 FUN_0045931a、FUN_0045957c。
// 名称：FUN_00459b4c
// 地址：0x459b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00459b4c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar1 = FUN_0045931a(param_1 + 0x10);
  uVar2 = FUN_0045957c(uVar1,0,0x3f,0);
  uVar3 = FUN_0045941e(1 << (uVar2 & 0xff),
                       0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) |
                       1U >> (0x20 - uVar2 & 0xff),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24));
  uVar3 = FUN_0045957c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c));
  return uVar3;
}
