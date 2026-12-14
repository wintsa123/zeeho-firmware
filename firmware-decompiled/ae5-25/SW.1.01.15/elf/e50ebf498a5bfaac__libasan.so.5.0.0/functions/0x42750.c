// 功能：实现 munlockall：处理相关业务逻辑；调用 FUN_000426d8，返回处理结果。
// 名称：munlockall
// 地址：0x42750
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munlockall(void)

{
  FUN_000426d8();
  return 0;
}
