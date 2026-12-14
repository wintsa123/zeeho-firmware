// 功能：ESN 加密完成回调：底层加密成功后调用 crypto_authenc_esn_genicv 生成认证标签，返回 -EINPROGRESS 时保持等待，否则调用请求完成回调。
// 名称：crypto_authenc_esn_encrypt_done
// 地址：0xc0510a74
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_esn_encrypt_done(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    param_2 = crypto_authenc_esn_genicv(iVar1);
  }
  if (param_2 == -0x73) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0510a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 8))(iVar1,param_2);
  return;
}
