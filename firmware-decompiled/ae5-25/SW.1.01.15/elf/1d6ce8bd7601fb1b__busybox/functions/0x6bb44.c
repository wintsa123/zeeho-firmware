// 功能：功能未能确认；函数体调用了 FUN_0001be38、FUN_0008603c。
// 名称：FUN_0006bb44
// 地址：0x6bb44
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006bb44(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;

  piVar5 = param_1 + 0x5b;
  iVar1 = FUN_0001be38(piVar5,0x7b,0,0,param_4);
  if (iVar1 == 0) {
    bVar4 = (*(byte *)((int)param_1 + 0x17) & 0x1f) << 1 | 1;
  }
  else {
    FUN_0008603c(*param_1);
    FUN_0008603c(param_1[1]);
    *param_1 = iVar1;
    iVar2 = FUN_00090168(iVar1 + 4);
    param_1[1] = iVar2;
    if ((*(int *)(DAT_000d9a80 + 0x38) != 0) && (iVar3 = FUN_0008b8ec(piVar5,iVar2), iVar3 != 0)) {
      FUN_000974ac("\'%s\' is %s",piVar5,iVar2);
    }
    bVar4 = 0;
  }
  *(byte *)((int)param_1 + 0x17) = bVar4;
  return iVar1;
}
