// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41913442、FUN_4191374c、FUN_419114e0、FUN_41911458、FUN_419127c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419128fc
// 地址：0x419128fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419128fc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_28;
  int local_24;

  *(undefined1 *)(param_1 + 0x1c) = 0;
  bVar6 = (*(uint *)(param_1 + 0x18) & 0xfffffffd) != 1;
  local_28 = param_1;
  local_24 = param_2;
  if (bVar6) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_41913442();
    iVar1 = iVar1 + -1;
  }
  bVar6 = !bVar6;
  iVar4 = 0;
  if (bVar6) {
    iVar5 = -1;
  }
  else {
    iVar5 = 1;
  }
  do {
    if (bVar6) {
      if (iVar1 < 0) {
        return;
      }
    }
    else {
      iVar3 = FUN_41913442(param_1);
      if (iVar3 == iVar1) {
        return;
      }
    }
    piVar2 = (int *)FUN_4191374c(param_1,iVar1);
    iVar3 = FUN_419114e0();
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x14) == 1) {
        *piVar2 = *(int *)(param_1 + 4);
        piVar2[2] = *(int *)(param_1 + 0xc);
        piVar2[1] = *(int *)(param_1 + 8) + iVar4;
        FUN_41911458(&local_28,piVar2);
        iVar4 = iVar4 + local_24;
        piVar2[3] = iVar4 + -1 + *(int *)(param_1 + 8);
      }
      else {
        piVar2[1] = *(int *)(param_1 + 8);
        piVar2[3] = *(int *)(param_1 + 0x10);
        *piVar2 = *(int *)(param_1 + 4) + iVar4;
        FUN_41911458(&local_28,piVar2);
        iVar4 = iVar4 + local_28;
        piVar2[2] = iVar4 + -1 + *(int *)(param_1 + 4);
      }
      FUN_419127c8(piVar2);
    }
    iVar1 = iVar1 + iVar5;
  } while( true );
}
