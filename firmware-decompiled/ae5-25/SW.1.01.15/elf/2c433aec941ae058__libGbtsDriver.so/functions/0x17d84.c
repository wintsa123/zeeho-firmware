// 功能：实现 FACTORY_ADDR_MD5：处理相关业务逻辑；调用 MD5Init、MD5Update、MD5Final，使用字符串 "GOODOCOM"，读写参数对象字段。
// 名称：FACTORY_ADDR_MD5
// 地址：0x17d84
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FACTORY_ADDR_MD5(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];

  MD5Init(auStack_70);
  MD5Update(auStack_70,"GOODOCOM",8);
  MD5Update(auStack_70,param_2,param_3);
  MD5Update(auStack_70,"INTELPWD",8);
  MD5Final(auStack_70,param_1);
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) ^ 0x15;
  return;
}
