// 功能：实现 cms_SignerIdentifier_get0_signer_id：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：cms_SignerIdentifier_get0_signer_id
// 地址：0x218988
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
cms_SignerIdentifier_get0_signer_id
          (int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)param_1[1];
    }
    if (param_4 == (undefined4 *)0x0) {
      return 1;
    }
    uVar1 = 1;
    *param_4 = *(undefined4 *)(param_1[1] + 4);
  }
  else {
    if (*param_1 == 1) {
      if (param_2 == (int *)0x0) {
        return 1;
      }
      *param_2 = param_1[1];
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
