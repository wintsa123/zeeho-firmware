// 功能：64 位大端转换：由 FUN_00402b5c 判断字节序，必要时对高低 32 位分别 htonl，返回组合后的 64 位值。
// 名称：FUN_00402b78
// 地址：0x402b78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00402b78(uint32_t param_1,uint32_t param_2)

{
  int iVar1;
  uint32_t uVar2;

  iVar1 = FUN_00402b5c();
  if (iVar1 == 0) {
    uVar2 = htonl(param_1);
    param_1 = htonl(param_2);
  }
  else {
    uVar2 = param_2;
  }
  return CONCAT44(uVar2,param_1);
}
