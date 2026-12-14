// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBitCountSparse、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00192260
// 地址：0x192260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00192260(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBitCountSparse(*(undefined4 *)(param_1 + 0x40));
  iVar3 = CsrBitCountSparse(*(undefined4 *)(param_1 + 0x44));
  iVar4 = CsrBitCountSparse(*(undefined4 *)(param_1 + 0x48));
  iVar5 = CsrBitCountSparse(*(undefined4 *)(param_1 + 0x4c));
  uVar6 = iVar5 + ((iVar2 + iVar3 & 0xffffU) + iVar4 & 0xffff);
  iVar2 = 0;
  if ((uVar6 & 0xffff) != 0) {
    iVar2 = (uVar6 & 0x7fff) << 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
