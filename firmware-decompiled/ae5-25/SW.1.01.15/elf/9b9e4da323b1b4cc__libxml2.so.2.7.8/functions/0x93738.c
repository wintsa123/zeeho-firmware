// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092240、FUN_000936b4、xmlStrEqual，使用字符串 "adding states "，并访问全局量 LAB_0009376a，根据条件分支处理。
// 名称：FUN_00093738
// 地址：0x93738
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00093738(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (param_3 == (int *)0x0) {
LAB_0009376a:
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_2[1];
    if (iVar3 <= *param_2) {
      iVar1 = (*xmlRealloc)(param_2[2],iVar3 << 3);
      if (iVar1 == 0) {
        FUN_00092240(param_1,"adding states\n");
        goto LAB_0009376a;
      }
      param_2[1] = iVar3 << 1;
      param_2[2] = iVar1;
    }
    iVar3 = 0;
    while( true ) {
      iVar1 = *param_2;
      if (iVar1 <= iVar3) break;
      piVar4 = *(int **)(param_2[2] + iVar3 * 4);
      if (piVar4 != (int *)0x0) {
        if (piVar4 == param_3) {
LAB_00093796:
          FUN_000936b4(param_1,param_3);
          return 0;
        }
        if ((((*param_3 == *piVar4) && (param_3[1] == piVar4[1])) && (param_3[4] == piVar4[4])) &&
           (((param_3[2] == piVar4[2] && (param_3[6] == piVar4[6])) &&
            ((param_3[5] == piVar4[5] || (iVar1 = xmlStrEqual(), iVar1 != 0)))))) {
          iVar1 = 0;
          while( true ) {
            if (param_3[2] <= iVar1) goto LAB_00093796;
            if (*(int *)(param_3[7] + iVar1 * 4) != *(int *)(piVar4[7] + iVar1 * 4)) break;
            iVar1 = iVar1 + 1;
          }
        }
      }
      iVar3 = iVar3 + 1;
    }
    uVar2 = 1;
    *param_2 = iVar1 + 1;
    *(int **)(param_2[2] + iVar1 * 4) = param_3;
  }
  return uVar2;
}
