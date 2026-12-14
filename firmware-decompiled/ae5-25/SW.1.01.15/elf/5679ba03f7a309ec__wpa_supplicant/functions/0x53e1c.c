// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4、FUN_00053dd0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00053e1c
// 地址：0x53e1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053e1c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1bc [248];
  int local_c4;
  undefined1 auStack_6c [84];

  iVar1 = FUN_00074bf4(param_2,auStack_1bc);
  if ((iVar1 == 0) && (local_c4 != 0)) {
    iVar3 = *param_1;
    iVar1 = FUN_00053dd0(iVar3 + 0x815,auStack_6c,local_c4);
    if (iVar1 == 0) {
      iVar4 = *(int *)(iVar3 + 0x848);
      iVar1 = 0;
      iVar3 = iVar3 + 0x81d;
      while( true ) {
        if (iVar4 == iVar1) {
          return 0;
        }
        iVar2 = FUN_00053dd0(iVar3,auStack_6c,local_c4);
        if (iVar2 != 0) break;
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + 8;
      }
    }
  }
  return 1;
}
