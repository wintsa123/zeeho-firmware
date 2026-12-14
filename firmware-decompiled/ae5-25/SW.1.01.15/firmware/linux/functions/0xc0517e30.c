// 功能：完成 bio 并向上层传递状态：若带 BIO_CHAIN 标志先递减链计数、归零时清标志；随后调用 bi_end_io 回调，或针对 bio_chain_endio 沿父链逐级合并状态并释放当前 bio。
// 名称：bio_endio
// 地址：0xc0517e30
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_endio(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;

  do {
    if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x18) < 0) {
      if (*(int *)(param_1 + 0x3c) < 1) {
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(2,0xc0517e84);
        (*UNRECOVERED_JUMPTABLE)();
      }
      piVar3 = (int *)(param_1 + 0x3c);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 != 0) {
        return;
      }
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xff7f;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x40);
    if (UNRECOVERED_JUMPTABLE != bio_chain_endio + 1) {
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0xc0517e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 8);
    }
    bio_put();
    param_1 = iVar2;
  } while( true );
}
