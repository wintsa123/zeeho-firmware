// 功能：实现 ASYNC_WAIT_CTX_get_fd：执行同步、等待或加解锁操作；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：ASYNC_WAIT_CTX_get_fd
// 地址：0x776e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASYNC_WAIT_CTX_get_fd(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;

  param_1 = (int *)*param_1;
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if ((param_1[5] == 0) && (*param_1 == param_2)) break;
    param_1 = (int *)param_1[6];
  }
  iVar1 = param_1[2];
  *param_3 = param_1[1];
  *param_4 = iVar1;
  return 1;
}
