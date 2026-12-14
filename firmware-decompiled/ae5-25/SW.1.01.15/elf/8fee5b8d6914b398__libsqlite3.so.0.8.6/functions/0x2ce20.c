// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b960、FUN_0001d574，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ce20
// 地址：0x2ce20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002ce20(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;

  piVar5 = (int *)param_1[0x1f];
  if ((int *)param_1[0x1f] == (int *)0x0) {
    piVar5 = param_1;
  }
  iVar2 = piVar5[0x1c];
  if (0 < iVar2) {
    iVar4 = 0;
    piVar1 = (int *)piVar5[0x1d];
    do {
      iVar4 = iVar4 + 1;
      if ((*piVar1 == param_2) && (piVar1[1] == param_3)) {
        *(bool *)(piVar1 + 2) = param_4 != 0 || (char)piVar1[2] != '\0';
        return;
      }
      piVar1 = piVar1 + 4;
    } while (iVar2 != iVar4);
  }
  iVar2 = (iVar2 + 1) * 0x10;
  uVar6 = FUN_0002b960(*piVar5,(int *)piVar5[0x1d],iVar2,iVar2 >> 0x1f);
  iVar2 = (int)uVar6;
  piVar5[0x1d] = iVar2;
  if (iVar2 == 0) {
    iVar2 = *piVar5;
    piVar5[0x1c] = 0;
    if ((*(uint *)(iVar2 + 0x44) & 0xffff00) == 0) {
      FUN_0001d574(iVar2,(int)((ulonglong)uVar6 >> 0x20),iVar2,param_4);
      return;
    }
  }
  else {
    iVar3 = piVar5[0x1c];
    piVar5[0x1c] = iVar3 + 1;
    iVar3 = iVar3 * 0x10;
    iVar4 = iVar2 + iVar3;
    *(int *)(iVar2 + iVar3) = param_2;
    *(int *)(iVar4 + 4) = param_3;
    *(char *)(iVar4 + 8) = (char)param_4;
    *(undefined4 *)(iVar4 + 0xc) = param_5;
  }
  return;
}
