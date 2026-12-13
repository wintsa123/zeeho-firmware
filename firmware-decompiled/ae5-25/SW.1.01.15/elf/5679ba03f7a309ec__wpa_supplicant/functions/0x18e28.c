// 功能：通过过程链接表转发对 OBJ_obj2txt 的调用。
// 名称：OBJ_obj2txt
// 地址：0x18e28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_obj2txt(char *buf,int buf_len,ASN1_OBJECT *a,int no_name)

{
  int iVar1;

  iVar1 = OBJ_obj2txt(buf,buf_len,a,no_name);
  return iVar1;
}
