// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6c74、FUN_418e3884、FUN_418e6500、operator_new、FUN_418e6a44，操作全局量 PTR_FUN_418d6b18_1_41a2a01c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d58d6
// 地址：0x418d58d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d58d6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r2;
  int iVar5;
  int iVar6;
  int iVar7;

  if ((*(int *)(param_1 + 0x100) != 0) && (*(char *)(*(int *)(param_1 + 0x100) + 8) == '\0')) {
    iVar6 = *(int *)(param_1 + 4);
    FUN_418d6c74(*(undefined4 *)(*(int *)(iVar6 + 4) + 8));
    uVar2 = FUN_418e3884();
    iVar7 = *(int *)(param_1 + 0x100);
    uVar3 = FUN_418e6500(uVar2,iVar6);
    iVar5 = *(int *)(param_1 + 0x100);
    *(undefined4 *)(iVar7 + 0xc) = uVar3;
    uVar3 = extraout_r2;
    if (*(int *)(iVar5 + 0xc) == 0) {
      puVar4 = operator_new(0xc);
      uVar3 = 1;
      *puVar4 = &PTR_FUN_418d6b18_1_41a2a01c;
      iVar5 = *(int *)(param_1 + 0x100);
      puVar4[1] = 0;
      puVar4[2] = iVar6;
      *(undefined4 **)(iVar5 + 0xc) = puVar4;
      *(undefined1 *)(iVar5 + 0x10) = 1;
    }
    cVar1 = *(char *)(*(int *)(param_1 + 0x100) + 0x12);
    if (cVar1 != '\0') {
      FUN_418e6a44(uVar2,0,uVar3,cVar1,param_4);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x100) + 8) = 1;
  }
  return;
}
