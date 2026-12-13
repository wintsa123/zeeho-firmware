// 功能：功能未能确认；函数体调用了 FUN_000a8b48。
// 名称：FUN_000a8b4c
// 地址：0xa8b4c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000a8b4c(uint param_1)

{
  int iVar1;

  iVar1 = FUN_000a8b48();
  if (iVar1 == 0) {
    param_1 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
              param_1 >> 0x18;
  }
  return param_1;
}
