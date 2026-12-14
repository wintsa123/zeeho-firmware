// 功能：默认 ahash finup 实现：先保存请求，调用底层 finup 回调，处理异步重试并在完成后恢复请求。
// 名称：ahash_def_finup
// 地址：0xc0508ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ahash_def_finup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = ahash_save_req(param_1,0xc05089b5);
  if (((iVar1 == 0) && (iVar1 = (**(code **)(iVar2 + -0x3c))(param_1), iVar1 != -0x73)) &&
     ((iVar1 != -0x10 || (-1 < *(int *)(param_1 + 0x14) << 0x15)))) {
    ahash_def_finup_finish1(param_1,iVar1,extraout_r2,param_4);
    return;
  }
  return;
}
