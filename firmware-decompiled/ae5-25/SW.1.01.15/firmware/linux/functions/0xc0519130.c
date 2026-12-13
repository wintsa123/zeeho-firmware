// 功能：功能未能确认；可见对 blk_rq_merge_ok 的调用。
// 名称：elv_bio_merge_ok
// 地址：0xc0519130
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_bio_merge_ok(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = blk_rq_merge_ok();
  if (iVar1 != 0) {
    pcVar3 = *(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0xc) + 0x10);
    if ((pcVar3 != (code *)0x0) &&
       (iVar2 = (*pcVar3)(*(int *)(param_1 + 0x18),param_1,param_2), iVar1 = 0, iVar2 != 0)) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
