// 功能：实现 CMS_RecipientInfo_set0_password：设置、写入或发送数据；调用 ERR_put_error、strlen，使用字符串 "crypto/cms/cms_pwri.c"，根据条件分支处理，读写参数对象字段。
// 名称：CMS_RecipientInfo_set0_password
// 地址：0x9e040
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_set0_password(CMS_RecipientInfo *ri,uchar *pass,ssize_t passlen)

{
  uint uVar1;
  int iVar2;

  if (*(int *)ri != 3) {
    ERR_put_error(0x2e,0xa8,0xb1,"crypto/cms/cms_pwri.c",0x1a);
    return 0;
  }
  iVar2 = *(int *)(ri + 4);
  uVar1 = (uint)passlen >> 0x1f;
  if (pass == (uchar *)0x0) {
    uVar1 = 0;
  }
  *(uchar **)(iVar2 + 0x10) = pass;
  if (uVar1 != 0) {
    passlen = strlen((char *)pass);
  }
  *(ssize_t *)(iVar2 + 0x14) = passlen;
  return 1;
}
