// 功能：s2n 客户端 early data 指示是否缺失；入参 param_1，主要调用 FUN_004a7a88、FUN_004fbab4，并写入 p1+0xc7c 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051a6b4
// 地址：0x51a6b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051a6b4(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xc7c) != 4) {
    uVar2 = FUN_004a7a88(param_1,2);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  return 0;
}
