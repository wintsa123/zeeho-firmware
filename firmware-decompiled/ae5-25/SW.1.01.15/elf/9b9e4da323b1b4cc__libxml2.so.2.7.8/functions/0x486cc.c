// 功能：实现 xmlParserInputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 __xmlParserInputBufferCreateFilenameValue、xmlRegisterDefaultInputCallbacks、xmlAllocParserInputBuffer，操作全局量 DAT_000d6e1c、DAT_000d6e24，根据条件分支处理，包含循环遍历。
// 名称：xmlParserInputBufferCreateFilename
// 地址：0x486cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateFilename(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;

  piVar2 = (int *)__xmlParserInputBufferCreateFilenameValue();
  if (*piVar2 != 0) {
    puVar3 = (undefined4 *)__xmlParserInputBufferCreateFilenameValue();
                    /* WARNING: Could not recover jumptable at 0x000486e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar2 = (int *)(*(code *)*puVar3)(param_1,param_2);
    return piVar2;
  }
  if (DAT_000d6e1c == 0) {
    xmlRegisterDefaultInputCallbacks();
  }
  if (param_1 != 0) {
    puVar4 = &DAT_000d6e24 + DAT_000d6e20 * 0x10;
    iVar5 = DAT_000d6e20;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      if (((*(code **)(puVar4 + -0x10) != (code *)0x0) &&
          (iVar1 = (**(code **)(puVar4 + -0x10))(param_1), iVar1 != 0)) &&
         (iVar1 = (**(code **)(puVar4 + -0xc))(param_1), iVar1 != 0)) {
        iVar5 = iVar5 * 0x10;
        piVar2 = (int *)xmlAllocParserInputBuffer(param_2);
        if (piVar2 == (int *)0x0) {
          (**(code **)(&DAT_000d6e30 + iVar5))(iVar1);
          return (int *)0x0;
        }
        *piVar2 = iVar1;
        piVar2[1] = *(int *)(&DAT_000d6e2c + iVar5);
        piVar2[2] = *(int *)(&DAT_000d6e30 + iVar5);
        return piVar2;
      }
      puVar4 = puVar4 + -0x10;
    }
  }
  return (int *)0x0;
}
