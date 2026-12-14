// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00011874，使用字符串 "file->chunk == NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011e74
// 地址：0x11e74
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011e74(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;

  iVar4 = param_1[0x7d];
  if (param_2 == 0) {
    if (param_1[0x7b] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("file->chunk == NULL","contrib/tools/pngfix.c",0xde8,"allocate");
    }
    FUN_00011874(iVar4 + 0x200,0x4c);
    iVar6 = *param_1;
    iVar3 = param_1[0x72];
    iVar1 = param_1[0x73];
    iVar2 = param_1[0x74];
    iVar7 = param_1[0x75];
    *(int **)(iVar4 + 0x200) = param_1;
    *(int *)(iVar4 + 0x204) = iVar6;
    iVar6 = param_1[0x76];
    *(int *)(iVar4 + 0x228) = iVar3;
    *(int *)(iVar4 + 0x22c) = iVar1;
    *(int *)(iVar4 + 0x230) = iVar2;
    *(int *)(iVar4 + 0x234) = iVar7;
    *(int *)(iVar4 + 0x238) = iVar6;
    *(undefined4 *)(iVar4 + 0x214) = 0;
    *(undefined4 *)(iVar4 + 0x224) = 0;
    param_1[0x7b] = iVar4 + 0x200;
    return;
  }
  if (param_1[0x7c] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file->idat == NULL","contrib/tools/pngfix.c",0xde2,"allocate");
  }
  if (param_1[0x7b] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file->chunk == NULL","contrib/tools/pngfix.c",0x707,"IDAT_init");
  }
  FUN_00011874(iVar4 + 0x24c,0x20);
  iVar3 = *param_1;
  pcVar5 = (code *)param_1[0x7e];
  *(int **)(iVar4 + 0x24c) = param_1;
  *(int *)(iVar4 + 0x250) = iVar3;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(int *)(iVar4 + 0x254) = iVar3 + 0xc;
  *(int *)(iVar4 + 600) = iVar3 + 0xc;
  (*pcVar5)(param_1,0);
  if (param_1[0x7b] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file->chunk != NULL","contrib/tools/pngfix.c",0x719,"IDAT_init");
  }
  param_1[0x7c] = iVar4 + 0x24c;
  return;
}
