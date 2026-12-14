// 功能：实现 CMS_RecipientInfo_kari_get0_alg：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/cms/cms_kari.c"，根据条件分支处理，读写参数对象字段。
// 名称：CMS_RecipientInfo_kari_get0_alg
// 地址：0x9d0e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_RecipientInfo_kari_get0_alg(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (*param_1 != 1) {
    ERR_put_error(0x2e,0xaf,0xb5,"crypto/cms/cms_kari.c",0x1b);
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1[1] + 0xc);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1[1] + 8);
  }
  return 1;
}
