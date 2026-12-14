// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007b4a4、xmlHashCreate，使用字符串 "allocating catalog"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007b720
// 地址：0x7b720
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_0007b720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(*xmlMalloc)(0x40);
  if (piVar3 == (int *)0x0) {
    FUN_0007b4a4("allocating catalog");
  }
  else {
    iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar3[1] = 0;
    piVar3[2] = iVar4;
    piVar3[3] = iVar1;
    piVar3[4] = iVar2;
    piVar3[5] = 0;
    piVar3[6] = iVar4;
    piVar3[7] = iVar1;
    piVar3[8] = iVar2;
    piVar3[9] = 0;
    piVar3[10] = iVar4;
    piVar3[0xb] = iVar1;
    piVar3[0xc] = iVar2;
    piVar3[0xc] = 0;
    piVar3[0xd] = iVar4;
    piVar3[0xe] = iVar1;
    piVar3[0xf] = iVar2;
    *piVar3 = param_1;
    piVar3[0xe] = param_2;
    piVar3[0xb] = 0;
    piVar3[0xc] = 10;
    if (param_1 == 2) {
      iVar4 = xmlHashCreate();
      piVar3[0xd] = iVar4;
      return piVar3;
    }
  }
  return piVar3;
}
