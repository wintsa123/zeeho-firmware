// 功能：实现 L2CA_REGISTER_FIXED_CID_REQ_TSerFree：初始化、分配或创建对象并建立所需关联；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_REGISTER_FIXED_CID_REQ_TSerFree
// 地址：0x2298d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_REGISTER_FIXED_CID_REQ_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x10) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
