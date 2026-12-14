// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41987b4c、FUN_41987930、FUN_41986a1a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419837ac
// 地址：0x419837ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419837ac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int local_14;

  iVar4 = 0;
  iVar5 = param_1 + (param_2 + 0x2c) * 4;
  local_14 = param_2;
  FUN_41987b4c(&local_14,iVar5,param_3,param_4,param_1);
  while( true ) {
    if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar4) break;
    iVar2 = *(int *)(local_14 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    puVar3 = *(undefined4 **)(local_14 + iVar2 * 4 + 0x10);
    piVar1 = (int *)FUN_41987930(iVar5,*puVar3,puVar3[1]);
    (**(code **)(*piVar1 + 8))();
  }
  FUN_41986a1a(&local_14);
  return;
}
