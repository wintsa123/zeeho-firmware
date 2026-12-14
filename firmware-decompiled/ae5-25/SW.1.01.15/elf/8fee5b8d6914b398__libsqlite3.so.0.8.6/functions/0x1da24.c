// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_0001cfe0、FUN_0001d7d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001da24
// 地址：0x1da24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0001da24(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;

  if (param_2 != (int *)0x0) {
    uVar9 = FUN_0001d5c0(param_1,param_2,8,0);
    piVar8 = (int *)uVar9;
    if (piVar8 != (int *)0x0) {
      iVar2 = param_2[1];
      piVar8[1] = iVar2;
      iVar2 = FUN_0001d5c0(param_1,(int)((ulonglong)uVar9 >> 0x20),iVar2 << 3,0);
      *piVar8 = iVar2;
      if (iVar2 == 0) {
        FUN_0001cfe0(param_1,piVar8);
        piVar8 = (int *)0x0;
      }
      else if (0 < param_2[1]) {
        iVar7 = 0;
        while( true ) {
          iVar3 = *param_2;
          iVar5 = iVar7 * 8;
          uVar1 = FUN_0001d7d8(param_1,*(undefined4 *)(iVar3 + iVar7 * 8));
          iVar6 = param_2[1];
          uVar4 = *(undefined4 *)(iVar3 + iVar5 + 4);
          *(undefined4 *)(iVar2 + iVar7 * 8) = uVar1;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(iVar2 + iVar5 + 4) = uVar4;
          if (iVar6 <= iVar7) break;
          iVar2 = *piVar8;
        }
      }
      return piVar8;
    }
  }
  return (int *)0x0;
}
