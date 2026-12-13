// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000154c6
// 地址：0x154c6
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000154c6(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  memcpy((void *)(param_2 + 0x28),(void *)(param_1 + 0x424),0x4c);
  FUN_00015474(param_1,param_2);
  return;
}
