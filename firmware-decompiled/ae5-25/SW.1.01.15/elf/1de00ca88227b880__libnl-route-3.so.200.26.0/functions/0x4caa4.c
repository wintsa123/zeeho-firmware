// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004c9a0，使用字符串 "ematch_set_lineno called with no buffer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004caa4
// 地址：0x4caa4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004caa4(undefined4 param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x14) != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x20) = param_1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0004c9a0("ematch_set_lineno called with no buffer");
}
