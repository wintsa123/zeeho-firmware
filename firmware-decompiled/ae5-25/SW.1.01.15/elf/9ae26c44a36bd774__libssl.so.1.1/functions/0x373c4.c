// 功能：实现 SSL_alloc_buffers：初始化、分配或创建对象并建立所需关联；调用 FUN_000272ac、FUN_00027330，根据条件分支处理，返回处理结果。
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
