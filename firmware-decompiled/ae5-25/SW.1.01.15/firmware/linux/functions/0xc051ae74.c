// 功能：计算错误请求中应一并失败的连续字节数：只处理混合合并请求，从首个 bio 开始累加与请求操作标志一致的 bio 长度，遇到操作类型变化即停止，计数异常时进入 BUG 桩。
// 名称：blk_rq_err_bytes
// 地址：0xc051ae74
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_err_bytes(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;

  iVar3 = 0;
  if ((*(uint *)(param_1 + 0x28) & 0x4000000) != 0) {
    piVar4 = *(int **)(param_1 + 0x40);
    if (piVar4 == (int *)0x0) {
      bVar2 = true;
      iVar3 = 0;
    }
    else {
      do {
        if ((*(uint *)(param_1 + 0x28) & 7 & ~piVar4[3]) != 0) break;
        piVar1 = piVar4 + 8;
        piVar4 = (int *)*piVar4;
        iVar3 = iVar3 + *piVar1;
      } while (piVar4 != (int *)0x0);
      bVar2 = iVar3 == 0;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      bVar2 = false;
    }
    if (bVar2) {
                    /* WARNING: Subroutine does not return */
      blk_start_request_part_0(iVar3);
    }
  }
  return;
}
