// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004f0b0、LAB_0004f0d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f074
// 地址：0x4f074
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0004f074(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar1 = param_1[1];
  if (0 < iVar1) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar5 = iVar6 * 0x18;
        piVar3 = (int *)(*param_1 + iVar5);
        if (piVar3[5] == 0) break;
        piVar4 = *(int **)(*param_1 + iVar5);
        iVar1 = param_1[2];
LAB_0004f0b0:
        do {
          while (iVar2 = iVar1, piVar3[4] == 0) {
LAB_0004f0d0:
            if (piVar4 == (int *)0x0) goto LAB_0004f0ec;
            piVar3 = piVar4;
            piVar4 = (int *)*piVar4;
            iVar1 = iVar2;
          }
          (*param_2)(piVar3[4],param_3,piVar3[1],piVar3[2],piVar3[3]);
          iVar2 = param_1[2];
          if ((iVar2 == iVar1) || (piVar3 != (int *)(*param_1 + iVar5))) goto LAB_0004f0d0;
          iVar1 = iVar2;
          if (piVar3[5] != 0) {
            piVar4 = (int *)*piVar3;
            goto LAB_0004f0b0;
          }
          bVar7 = (int *)*piVar3 != piVar4;
          piVar4 = (int *)*piVar3;
        } while (bVar7);
LAB_0004f0ec:
        iVar6 = iVar6 + 1;
        iVar1 = param_1[1];
        if (iVar1 <= iVar6) {
          return;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return;
}
