// 功能：实现 CsrSppAmInitCfm：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrSppAmInitCfm
// 地址：0x17f5a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSppAmInitCfm(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(*(int *)(param_1 + 0x4c) + 2) == 0) &&
     (*(short *)(*(int *)(param_1 + 0x4c) + 4) == -1)) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xb4) = 2;
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
