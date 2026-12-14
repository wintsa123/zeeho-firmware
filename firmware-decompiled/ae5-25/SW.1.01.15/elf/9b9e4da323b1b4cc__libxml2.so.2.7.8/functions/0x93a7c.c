// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_000939f0，操作全局量 LAB_00093b0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00093a7c
// 地址：0x93a7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00093a7c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  iVar4 = 0;
  do {
    if (*(int *)(param_1 + 0x30) <= iVar4) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      return;
    }
    piVar3 = (int *)(iVar4 * 0x18 + *(int *)(param_1 + 0x38));
    if (iVar5 < 5) {
      for (iVar6 = 0; iVar4 != iVar6; iVar6 = iVar6 + 1) {
        iVar2 = *(int *)(param_1 + 0x38) + iVar6 * 0x18;
        if ((*(int *)(*(int *)(param_1 + 0x38) + iVar6 * 0x18) == *piVar3) &&
           (*(int *)(iVar2 + 8) == piVar3[2])) {
          iVar1 = xmlStrEqual(piVar3[4],*(undefined4 *)(iVar2 + 0x10));
          if ((iVar1 != 0) &&
             (iVar2 = xmlStrEqual(piVar3[5],*(undefined4 *)(iVar2 + 0x14)), iVar2 != 0))
          goto LAB_00093b0c;
        }
      }
      if (-1 < *(int *)(param_1 + 0x1c) << 0x1c) {
        FUN_000939f0(param_1,*piVar3,piVar3[2],piVar3[3],piVar3[4],piVar3[5]);
      }
      iVar5 = iVar5 + 1;
    }
LAB_00093b0c:
    if (piVar3[1] << 0x1f < 0) {
      if (piVar3[4] != 0) {
        (*xmlFree)();
      }
      piVar3[4] = 0;
      if (piVar3[5] != 0) {
        (*xmlFree)();
      }
      piVar3[5] = 0;
      piVar3[1] = 0;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
