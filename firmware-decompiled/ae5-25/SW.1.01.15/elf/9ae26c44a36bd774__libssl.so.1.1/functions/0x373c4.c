// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：SSL_alloc_buffers
// 地址：0x373c4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_alloc_buffers(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000272ac();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00027330(param_1,1,0);
  return iVar1 != 0;
}
