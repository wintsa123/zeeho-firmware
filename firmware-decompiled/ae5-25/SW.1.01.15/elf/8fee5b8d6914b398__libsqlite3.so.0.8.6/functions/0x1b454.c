// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b454
// 地址：0x1b454
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b454(int *param_1,int *param_2)

{
  void *pvVar1;
  byte *__src;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  __src = (byte *)*param_2;
  uVar3 = (uint)*__src;
  uVar2 = uVar3 & 0xfe;
  pbVar4 = __src;
  if ((*__src & 0xfe) != 0) {
    do {
      uVar2 = uVar3 & 0x80;
      pbVar4 = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
    } while (uVar2 != 0 || (*pbVar4 & 0xfe) != 0);
    uVar2 = (int)pbVar4 - (int)__src;
  }
  pvVar1 = memcpy((void *)*param_1,__src,uVar2);
  *param_1 = (int)pvVar1 + uVar2;
  *param_2 = (int)pbVar4;
  return;
}
