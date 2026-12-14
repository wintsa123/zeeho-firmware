// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0004656c、memset、FUN_00020ec0、DES_ecb_encrypt，使用字符串 "KGS!@#$%NTLMUSER"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020f84
// 地址：0x20f84
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020f84(char *param_1,DES_cblock *param_2)

{
  size_t sVar1;
  size_t __n;
  undefined1 auStack_a8 [7];
  undefined1 auStack_a1 [9];
  DES_key_schedule DStack_98;

  sVar1 = strlen(param_1);
  if (sVar1 < 0xe) {
    __n = 0xe - sVar1;
  }
  else {
    sVar1 = 0xe;
    __n = 0;
  }
  FUN_0004656c(auStack_a8,param_1,sVar1);
  memset(auStack_a8 + sVar1,0,__n);
  FUN_00020ec0(auStack_a8,&DStack_98);
  DES_ecb_encrypt((const_DES_cblock *)"KGS!@#$%NTLMUSER",param_2,&DStack_98,1);
  FUN_00020ec0(auStack_a1,&DStack_98);
  DES_ecb_encrypt((const_DES_cblock *)"KGS!@#$%NTLMUSER",param_2 + 1,&DStack_98,1);
  *(uchar *)((int)(param_2 + 2) + 0) = '\0';
  *(uchar *)((int)(param_2 + 2) + 1) = '\0';
  *(uchar *)((int)(param_2 + 2) + 2) = '\0';
  *(uchar *)((int)(param_2 + 2) + 3) = '\0';
  param_2[2][4] = '\0';
  return;
}
