// 功能：实现 cms_set1_SignerIdentifier：设置、写入或发送数据；调用 cms_set1_ias、cms_set1_keyid、ERR_put_error，使用字符串 "cms_sd.c"，根据条件分支处理，读写参数对象字段。
// 名称：cms_set1_SignerIdentifier
// 地址：0x21893c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_set1_SignerIdentifier(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = cms_set1_ias(param_1 + 1);
    if (iVar1 != 0) {
      *param_1 = 0;
      return 1;
    }
  }
  else if (param_3 == 1) {
    iVar1 = cms_set1_keyid(param_1 + 1);
    if (iVar1 != 0) {
      *param_1 = 1;
      return 1;
    }
  }
  else {
    ERR_put_error(0x2e,0x92,0x96,"cms_sd.c",0xd3);
  }
  return 0;
}
