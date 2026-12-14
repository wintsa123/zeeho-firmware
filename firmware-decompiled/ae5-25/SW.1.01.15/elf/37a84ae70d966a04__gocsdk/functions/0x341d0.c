// 功能：内部函数：作为内部辅助例程执行数据处理；调用 a2dp_get_addr_by_index、FUN_0002acc4、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：FUN_000341d0
// 地址：0x341d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000341d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  do {
    iVar2 = a2dp_get_addr_by_index(uVar3 & 0xff);
    if (iVar2 != 0) {
      FUN_0002acc4();
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
