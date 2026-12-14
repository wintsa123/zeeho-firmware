// 功能：默认 ahash finup 第二阶段完成回调：异步返回后恢复请求并调用用户保存的完成回调。
// 名称：ahash_def_finup_done2
// 地址：0xc05089f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ahash_def_finup_done2(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == -0x73) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  ahash_restore_req(iVar1);
                    /* WARNING: Could not recover jumptable at 0xc0508a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 8))(iVar1,param_2);
  return;
}
