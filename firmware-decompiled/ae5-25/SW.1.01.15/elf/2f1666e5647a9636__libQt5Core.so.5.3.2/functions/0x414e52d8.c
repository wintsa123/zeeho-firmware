// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历。
// 名称：FUN_414e52d8
// 地址：0x414e52d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e52d8(int param_1,int param_2,void *param_3)

{
  void *pvVar1;
  byte *pbVar2;
  int __c;
  bool bVar3;

  __c = param_2;
  if (0xfe < param_2) {
    __c = 0xff;
  }
  pvVar1 = memset(param_3,__c,0x100);
  pbVar2 = (byte *)((param_2 - __c) + param_1);
  while (bVar3 = __c != 0, __c = __c + -1, bVar3) {
    *(char *)((int)pvVar1 + (uint)*pbVar2) = (char)__c;
    pbVar2 = pbVar2 + 1;
  }
  return;
}
