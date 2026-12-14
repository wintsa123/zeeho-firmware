// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00011fec、malloc、__assert_fail、FUN_00011f80、FUN_00012150，使用字符串 "index_val != NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001537c
// 地址：0x1537c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_0001537c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(*param_2 + 4);
  iVar1 = FUN_00011fec(param_2[1],param_1,param_3,*param_2,param_4);
  if (iVar1 == 0) {
    piVar2 = malloc(8);
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("index_val != NULL","bplist.c",0x3a4,"serialize_plist");
    }
    *piVar2 = iVar3;
    piVar2[1] = iVar3 >> 0x1f;
    FUN_00011f80(param_2[1],param_1,piVar2);
    FUN_00012150(*param_2,param_1);
    iVar1 = FUN_0001832c(param_1);
    if (iVar1 != 0) {
      do {
        FUN_0001537c(iVar1,param_2);
        iVar1 = FUN_00018340(iVar1);
      } while (iVar1 != 0);
      return;
    }
  }
  return;
}
