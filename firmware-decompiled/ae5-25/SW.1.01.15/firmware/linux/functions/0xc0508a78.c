// 功能：统一执行 ahash 操作：若数据满足算法对齐要求直接调用操作函数，否则先保存请求再执行并在失败时恢复。
// 名称：crypto_ahash_op
// 地址：0xc0508a78
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_ahash_op(int param_1,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x20) & *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x1c)) == 0
     ) {
                    /* WARNING: Could not recover jumptable at 0xc0508a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  iVar1 = ahash_save_req(param_1,0xc0508945);
  if (((iVar1 == 0) && (iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1), iVar1 != -0x73)) &&
     ((iVar1 != -0x10 || (-1 < *(int *)(param_1 + 0x14) << 0x15)))) {
    ahash_restore_req(param_1,iVar1);
  }
  return iVar1;
}
