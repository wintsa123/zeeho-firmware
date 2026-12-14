// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_00022854、FUN_0002354c、FUN_0001ab9c、FUN_0002260a，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023cb4
// 地址：0x23cb4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00023cb4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  int local_b8;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [52];
  int local_5c [14];

  FUN_000226a0(auStack_90,"SmHandler","performTransitions",1);
  FUN_00022854(auStack_c0,*(undefined4 *)(*(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x80) * 8));
  iVar1 = (**(code **)(**(int **)(param_1 + 0xd8) + 8))(*(int **)(param_1 + 0xd8),param_1 + 0x54);
  bVar4 = false;
  if (iVar1 != 0) {
    FUN_0002354c(local_5c,param_3 + 4,0);
    bVar4 = *(int *)(param_1 + 0x14) != local_5c[0];
    FUN_0001ab9c(local_5c + 1);
  }
  FUN_0002260a(auStack_a8,"");
  iVar1 = param_1 + 0xc4;
  if (*(char *)(param_1 + 0x34) == '\0') {
    bVar4 = !bVar4;
  }
  else {
    bVar4 = *(int *)(param_1 + 0xc4) == 0;
  }
  if (!bVar4) {
    FUN_000238a4(param_1 + 0x1c,*(undefined4 *)(param_1 + 0xd8),param_1 + 0x54,auStack_a8,param_2,
                 auStack_c0,iVar1);
  }
  FUN_00022854(&local_b8,iVar1);
  if (local_b8 != 0) {
    while( true ) {
      FUN_00023bec(auStack_b0,param_1,&local_b8);
      FUN_000229a4(param_1,auStack_b0);
      uVar2 = FUN_00022cb0(param_1);
      FUN_000227f8(param_1,uVar2);
      FUN_000226a0(local_5c,"SmHandler","moveDeferredMessageAtFrontOfQueue",1);
      iVar3 = (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2) * -0x49249249;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        FUN_000251a4(param_1,iVar3 * 0x1c + *(int *)(param_1 + 0xcc));
      }
      FUN_00022f4c(param_1 + 0xcc);
      FUN_000226ee(local_5c);
      if (local_b8 == *(int *)(param_1 + 0xc4)) break;
      FUN_00022ab6(&local_b8,iVar1);
      FUN_0001ab9c(auStack_ac);
    }
    FUN_0001ab9c(auStack_ac);
    local_5c[0] = 0;
    local_5c[1] = 0;
    FUN_000230ba(iVar1,local_5c);
    FUN_0001ab9c(local_5c + 1);
  }
  if (local_b8 != 0) {
    if (local_b8 == *(int *)(param_1 + 0x9c)) {
      (**(code **)(**(int **)(param_1 + 0xd8) + 0xc))();
      FUN_0002346c(param_1);
    }
    else if (local_b8 == *(int *)(param_1 + 0x94)) {
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))();
    }
  }
  FUN_0001ab9c(auStack_b4);
  std::__cxx11::string::_M_dispose();
  FUN_0001ab9c(auStack_bc);
  FUN_000226ee(auStack_90);
  return;
}
