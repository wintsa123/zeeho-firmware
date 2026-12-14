// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、__xmlSimpleError，使用字符串 "getting namespace list"，并访问全局量 LAB_000474ba，根据条件分支处理。
// 名称：FUN_00047400
// 地址：0x47400
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00047400(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar4 = 0;
    iVar5 = 10;
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 4) == 1) {
        piVar6 = *(int **)(param_1 + 0x30);
joined_r0x00047432:
        if (piVar6 != (int *)0x0) {
          if (iVar3 == 0) {
            iVar3 = (*xmlMalloc)((iVar5 + 1) * 4);
            if (iVar3 == 0) goto LAB_000474ba;
            *(undefined4 *)(iVar3 + iVar4 * 4) = 0;
          }
          if (iVar4 != 0) {
            iVar2 = 0;
            do {
              iVar1 = iVar2 * 4;
              iVar2 = iVar2 + 1;
              if ((*(int *)((int)piVar6 + 0xc) == *(int *)(*(int *)(iVar3 + iVar1) + 0xc)) ||
                 (iVar1 = xmlStrEqual(), iVar1 != 0)) {
                piVar6 = (int *)*piVar6;
                goto joined_r0x00047432;
              }
            } while (iVar2 != iVar4);
            if (iVar5 <= iVar4) {
              iVar5 = iVar5 * 2;
              iVar3 = (*xmlRealloc)(iVar3,(iVar5 + 1) * 4);
              if (iVar3 == 0) {
LAB_000474ba:
                __xmlSimpleError(2,2,0,0,"getting namespace list");
                return 0;
              }
            }
          }
          iVar2 = iVar4 * 4;
          *(int **)(iVar3 + iVar4 * 4) = piVar6;
          iVar4 = iVar4 + 1;
          *(undefined4 *)(iVar3 + iVar2 + 4) = 0;
          piVar6 = (int *)*piVar6;
          goto joined_r0x00047432;
        }
      }
      param_1 = *(int *)(param_1 + 0x14);
    } while (param_1 != 0);
  }
  return iVar3;
}
