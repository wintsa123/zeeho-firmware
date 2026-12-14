// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c84、FUN_000396cc、FUN_0003acd4、FUN_000265fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b724
// 地址：0x3b724
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003b724(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;

  piVar10 = *(int **)(param_2 + 0x2c);
  iVar1 = *param_1;
  iVar6 = *piVar10;
  iVar2 = FUN_00023c84(iVar1,iVar6 + 1);
  if ((iVar2 != 0) && (0 < iVar6)) {
    piVar11 = (int *)(iVar2 + 0x10);
    iVar8 = 0;
    do {
      iVar9 = iVar8 * 0x14;
      iVar7 = *(int *)(piVar10[1] + iVar9);
      if (*(int *)(iVar7 + 4) << 0x17 < 0) {
        puVar3 = (undefined4 *)FUN_000396cc(param_1,iVar7);
      }
      else {
        puVar3 = (undefined4 *)
                 FUN_0003acd4(param_1,param_2,*(undefined4 *)(param_2 + 0x30),
                              *(ushort *)(piVar10[1] + iVar9 + 0x10) - 1);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = *(undefined4 **)(iVar1 + 8);
        }
        iVar5 = piVar10[1];
        uVar4 = FUN_000265fc(param_1,iVar7,*puVar3);
        *(undefined4 *)(iVar5 + iVar9) = uVar4;
      }
      iVar5 = piVar10[1];
      iVar7 = *(int *)(iVar2 + 0x10);
      piVar11 = piVar11 + 1;
      *piVar11 = (int)puVar3;
      *(undefined1 *)(iVar7 + iVar8) = *(undefined1 *)(iVar9 + iVar5 + 0xc);
      iVar8 = iVar8 + 1;
    } while (iVar6 != iVar8);
  }
  return iVar2;
}
