// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_00049488、SBORROW4、FUN_0001d0c8，操作全局量 LAB_0001d49e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d448
// 地址：0x1d448
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001d448(int param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_00049440(&local_30);
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  uVar1 = 0xffffffffffffffff;
  iVar5 = 0;
  do {
    while (iVar6 = (int)((ulonglong)uVar1 >> 0x20), iVar4 = *piVar3, *(int *)(iVar4 + 0x1d8) == 0) {
      uVar8 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(iVar4 + 0x100),
                           *(undefined4 *)(iVar4 + 0x104));
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      piVar3 = (int *)piVar3[2];
      bVar7 = (uint)uVar1 < (uint)uVar8;
      if ((int)((iVar6 - iVar2) - (uint)bVar7) < 0 !=
          (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar7))) {
        iVar5 = iVar4;
        uVar1 = uVar8;
      }
      if (piVar3 == (int *)0x0) goto LAB_0001d49e;
    }
    piVar3 = (int *)piVar3[2];
  } while (piVar3 != (int *)0x0);
LAB_0001d49e:
  if (iVar5 != 0) {
    FUN_0001d0c8(param_2,iVar5);
    *(int *)(*(int *)(param_1 + 0x7b8) + 0x18) = *(int *)(*(int *)(param_1 + 0x7b8) + 0x18) + -1;
  }
  return iVar5;
}
