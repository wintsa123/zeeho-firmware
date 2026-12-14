// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、SBORROW4、FUN_001a3a7c，操作全局量 LAB_001a3b3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a3ae0
// 地址：0x1a3ae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a3ae0(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  piVar8 = (int *)(param_1 + -4);
  uVar1 = time((time_t *)0x0);
  iVar7 = (int)uVar1 >> 0x1f;
  do {
    piVar8 = piVar8 + 1;
    if ((int *)*piVar8 != (int *)0x0) {
      piVar5 = (int *)*piVar8;
      piVar6 = (int *)0x0;
      do {
        while( true ) {
          piVar2 = piVar5;
          uVar3 = piVar2[6];
          iVar4 = piVar2[7];
          piVar5 = (int *)*piVar2;
          if (iVar4 == 0 && uVar3 == 0 ||
              (int)((iVar4 - iVar7) - (uint)(uVar3 < uVar1)) < 0 ==
              (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar3 < uVar1)))) break;
          if (piVar6 == (int *)0x0) {
            *piVar8 = (int)piVar5;
          }
          else {
            *piVar6 = (int)piVar5;
          }
          *(int *)(param_1 + 0x408) = *(int *)(param_1 + 0x408) + -1;
          FUN_001a3a7c();
          if (piVar5 == (int *)0x0) goto LAB_001a3b3c;
        }
        piVar6 = piVar2;
      } while (piVar5 != (int *)0x0);
    }
LAB_001a3b3c:
    if (piVar8 == (int *)(param_1 + 0x3fc)) {
      return;
    }
  } while( true );
}
