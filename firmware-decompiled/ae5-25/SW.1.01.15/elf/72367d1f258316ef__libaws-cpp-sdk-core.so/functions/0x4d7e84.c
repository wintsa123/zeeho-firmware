// 功能：初始化写入状态：调用 FUN_004820d8 处理 param_1 偏移 +4 的对象且成功后将 param_1+1 的状态字节置 1，失败返回 -1，成功返回 0。
// 名称：FUN_004d7e84
// 地址：0x4d7e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d7e84(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004820d8(param_1 + 4,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 1) = 1;
    uVar2 = 0;
  }
  return uVar2;
}
