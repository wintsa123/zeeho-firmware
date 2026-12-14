// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00042e04、FUN_00042e2c、FUN_0001ee58、curl_slist_free_all、FUN_00042e54，操作全局量 LAB_00020576、LAB_00020594，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020518
// 地址：0x20518
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00020518(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  FUN_00042e04(param_1,2,2,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0x680);
  iVar5 = 0;
  if (iVar2 == 0) {
LAB_00020576:
    FUN_00042e2c(param_1,2);
    return iVar5;
  }
  if (*(int *)(iVar2 + 0x404) == 0) {
    FUN_00042e2c(param_1,2);
    return 0;
  }
  iVar5 = 0;
  iVar4 = 0;
  do {
    for (piVar3 = *(int **)(iVar2 + iVar4 * 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = iVar5;
      if (piVar3[5] != 0) {
        iVar1 = FUN_0001ee58(piVar3);
        if (iVar1 == 0) {
LAB_00020594:
          curl_slist_free_all(iVar5);
          FUN_00042e2c(param_1,2);
          return 0;
        }
        iVar2 = FUN_00042e54(iVar5,iVar1);
        if (iVar2 == 0) {
          (*DAT_00075874)(iVar1);
          goto LAB_00020594;
        }
      }
      iVar5 = iVar2;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x100) goto LAB_00020576;
    iVar2 = *(int *)(param_1 + 0x680);
  } while( true );
}
