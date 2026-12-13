// 功能：功能未能确认；可见对 MD5Init、strlen 的调用。
// 名称：GOC_MD5_supper_check
// 地址：0x2fd68
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void GOC_MD5_supper_check(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  undefined1 auStack_70 [92];

  MD5Init(auStack_70);
  sVar1 = strlen(param_2);
  MD5Update(auStack_70,param_2,sVar1);
  MD5Update(auStack_70,"GOODOCOM",8);
  sVar1 = strlen(param_3);
  MD5Update(auStack_70,param_3,sVar1);
  MD5Final(auStack_70,param_1);
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) ^ 0x16;
  return;
}
