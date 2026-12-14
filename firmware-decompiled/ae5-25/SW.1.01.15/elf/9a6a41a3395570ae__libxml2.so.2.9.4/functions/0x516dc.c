// 功能：实现 xmlParserInputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 __xmlParserInputBufferCreateFilenameValue、FUN_00050678、xmlAllocParserInputBuffer，操作全局量 DAT_000f6fcc、DAT_000f6ed8，根据条件分支处理，包含循环遍历。
// 名称：xmlParserInputBufferCreateFilename
// 地址：0x516dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateFilename(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  bool bVar6;

  piVar2 = (int *)__xmlParserInputBufferCreateFilenameValue();
  if (*piVar2 != 0) {
    puVar3 = (undefined4 *)__xmlParserInputBufferCreateFilenameValue();
                    /* WARNING: Could not recover jumptable at 0x000516f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar2 = (int *)(*(code *)*puVar3)(param_1,param_2);
    return piVar2;
  }
  if (DAT_000f6fcc == 0) {
    FUN_00050678();
  }
  if ((param_1 != 0) && (-1 < DAT_000f6ed8 + -1)) {
    puVar4 = &DAT_000f6edc + DAT_000f6ed8 * 0x10;
    iVar5 = DAT_000f6ed8 + -1;
    do {
      if (((*(code **)(puVar4 + -0x10) != (code *)0x0) &&
          (iVar1 = (**(code **)(puVar4 + -0x10))(param_1), iVar1 != 0)) &&
         (iVar1 = (**(code **)(puVar4 + -0xc))(param_1), iVar1 != 0)) {
        piVar2 = (int *)xmlAllocParserInputBuffer(param_2);
        if (piVar2 == (int *)0x0) {
          (**(code **)(&DAT_000f6ee8 + iVar5 * 0x10))(iVar1);
          return (int *)0x0;
        }
        *piVar2 = iVar1;
        iVar1 = *(int *)(&DAT_000f6ee8 + iVar5 * 0x10);
        piVar2[1] = *(int *)(&DAT_000f6ee4 + iVar5 * 0x10);
        piVar2[2] = iVar1;
        return piVar2;
      }
      puVar4 = puVar4 + -0x10;
      bVar6 = iVar5 != 0;
      iVar5 = iVar5 + -1;
    } while (bVar6);
  }
  return (int *)0x0;
}
