// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006a320、memset、xmlHashCreate，使用字符串 "allocating catalog"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006a542
// 地址：0x6a542
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_0006a542(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*xmlMalloc)(0x40);
  if (piVar1 == (int *)0x0) {
    FUN_0006a320("allocating catalog");
  }
  else {
    memset(piVar1 + 1,0,0x3c);
    *piVar1 = param_1;
    piVar1[0xc] = 10;
    piVar1[0xe] = param_2;
    if (param_1 == 2) {
      iVar2 = xmlHashCreate();
      piVar1[0xd] = iVar2;
    }
  }
  return piVar1;
}
