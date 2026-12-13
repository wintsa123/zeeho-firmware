// 功能：功能未能确认；可见对 X509_REQ_get_subject_name、strlen 的调用。
// 名称：FUN_000b2816
// 地址：0xb2816
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b2816(undefined4 param_1,uint param_2,uchar *param_3)

{
  char cVar1;
  X509_NAME *name;
  size_t len;
  int iVar2;

  if (param_2 < 5) {
    cVar1 = (&DAT_0013f830)[param_2];
    name = (X509_NAME *)X509_REQ_get_subject_name();
    if (name != (X509_NAME *)0x0) {
      len = strlen((char *)param_3);
      iVar2 = X509_NAME_add_entry_by_NID(name,(int)cVar1,0x1000,param_3,len,-1,0);
      return -(uint)(iVar2 == 0);
    }
  }
  return -1;
}
