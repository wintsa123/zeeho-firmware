// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：CMS_RecipientInfo_kari_get0_ctx
// 地址：0x21b568
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_kari_get0_ctx(int *param_1)

{
  int iVar1;

  if (*param_1 == 1) {
    iVar1 = param_1[1] + 0x18;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
