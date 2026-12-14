// 功能：authenc 认证摘要完成回调：摘要成功后用 scatterwalk_map_and_copy 把认证标签写到请求输出缓冲区对应位置，然后调用请求完成回调返回状态。
// 名称：authenc_geniv_ahash_done
// 地址：0xc050fddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void authenc_geniv_ahash_done(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    scatterwalk_map_and_copy
              (*(undefined4 *)
                (*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 0x20) + 0x170) + iVar1 + 0xa0),
               *(undefined4 *)(iVar1 + 0x28),*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x1c),
               *(undefined4 *)(*(int *)(iVar1 + 0x10) + -0x40),1);
  }
                    /* WARNING: Could not recover jumptable at 0xc050fe14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 8))(iVar1,param_2);
  return;
}
