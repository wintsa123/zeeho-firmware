// 功能：实现 __xmlParserInputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 xmlRegisterDefaultInputCallbacks、xmlAllocParserInputBuffer，操作全局量 DAT_000d6e1c、DAT_000d6e24，根据条件分支处理，包含循环遍历。
// 名称：__xmlParserInputBufferCreateFilename
// 地址：0x483ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * __xmlParserInputBufferCreateFilename(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;

  if (DAT_000d6e1c == 0) {
    xmlRegisterDefaultInputCallbacks();
  }
  if (param_1 != 0) {
    puVar3 = &DAT_000d6e24 + DAT_000d6e20 * 0x10;
    iVar4 = DAT_000d6e20;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      if (((*(code **)(puVar3 + -0x10) != (code *)0x0) &&
          (iVar1 = (**(code **)(puVar3 + -0x10))(param_1), iVar1 != 0)) &&
         (iVar1 = (**(code **)(puVar3 + -0xc))(param_1), iVar1 != 0)) {
        iVar4 = iVar4 * 0x10;
        piVar2 = (int *)xmlAllocParserInputBuffer(param_2);
        if (piVar2 == (int *)0x0) {
          (**(code **)(&DAT_000d6e30 + iVar4))(iVar1);
          return (int *)0x0;
        }
        *piVar2 = iVar1;
        piVar2[1] = *(int *)(&DAT_000d6e2c + iVar4);
        piVar2[2] = *(int *)(&DAT_000d6e30 + iVar4);
        return piVar2;
      }
      puVar3 = puVar3 + -0x10;
    }
  }
  return (int *)0x0;
}
