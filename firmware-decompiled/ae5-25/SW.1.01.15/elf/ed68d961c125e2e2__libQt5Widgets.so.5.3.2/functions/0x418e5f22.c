// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e4bc2、FUN_41908930、FUN_4188a94c、FUN_418e54c0、FUN_418dc2e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e5f22
// 地址：0x418e5f22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e5f22(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  iVar5 = param_1 + 0x10;
  local_20 = 0;
  piVar1 = (int *)FUN_418e4bc2(iVar5,param_2,&local_20);
  if (piVar1 == (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x394);
    if ((piVar3 != (int *)0x0) && (local_20 == param_2)) {
      *(undefined4 *)(param_1 + 0x394) = 0;
      piVar1 = piVar3;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x34))();
    if ((iVar2 != 0) && (FUN_41908930(param_1 + 0x3f0,iVar2), *(int *)(param_1 + 0x414) == iVar2)) {
      *(undefined4 *)(param_1 + 0x414) = 0;
    }
    iVar2 = FUN_4188a94c(param_1 + 0x1d0);
    if (iVar2 != 0) {
      FUN_418e54c0(param_1 + 0x1d0,piVar1);
      FUN_418e54c0(iVar5,piVar1);
    }
    iVar4 = param_1 + 0x400;
    iVar2 = FUN_418dc2e8(iVar4);
    if ((iVar2 == 0) && (piVar3 = (int *)FUN_418e72d2(iVar4), *piVar3 == 0)) {
      FUN_419122c8(&local_1c,param_1 + 0x24);
      iVar2 = *(int *)(param_1 + 0x400);
      *(int *)(param_1 + 0x400) = local_1c;
      local_1c = iVar2;
      FUN_4189290c(&local_1c);
      local_1c = FUN_418dc2e8(iVar4);
      if (local_1c == 0) {
        FUN_418dc4dc(iVar4,&local_1c);
        FUN_418e5aac(&local_30,iVar5,iVar4);
        *(undefined4 *)(param_1 + 0x404) = local_30;
        *(undefined4 *)(param_1 + 0x408) = uStack_2c;
        *(undefined4 *)(param_1 + 0x40c) = uStack_28;
        *(undefined4 *)(param_1 + 0x410) = uStack_24;
      }
    }
  }
  return piVar1;
}
