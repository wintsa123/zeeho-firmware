// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000224e6、FUN_00022414、FUN_00021ffe、FUN_00021e30、FUN_0001ab9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022164
// 地址：0x22164
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022164(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  int *local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;

  while( true ) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(char *)(iVar2 + 0x59) != '\0') {
      return;
    }
    FUN_000224e6(iVar2 + 0x28);
    FUN_00022414(auStack_2c,iVar2 + 0x38);
    iVar1 = FUN_00021ffe(iVar2 + 0x18,iVar2 + 8);
    if (iVar1 == 0) {
      local_28 = (int *)0x0;
      local_24 = 0;
    }
    else {
      FUN_00021e30(&local_20,*(undefined4 *)(iVar2 + 8));
      if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 0x10) + -8) {
        FUN_0001ab9c(*(int *)(iVar2 + 0x10) + -4);
        operator_delete(*(void **)(iVar2 + 0xc));
        iVar1 = *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 0x14) = iVar1 + 4;
        iVar1 = *(int *)(iVar1 + 4);
        *(int *)(iVar2 + 0x10) = iVar1 + 0x200;
        *(int *)(iVar2 + 0xc) = iVar1;
      }
      else {
        FUN_0001ab9c(*(int *)(iVar2 + 8) + 4);
        iVar1 = *(int *)(iVar2 + 8) + 8;
      }
      local_24 = local_1c;
      *(int *)(iVar2 + 8) = iVar1;
      local_28 = local_20;
      local_1c = 0;
      local_20 = (int *)0x0;
      FUN_0001ab9c(&local_1c);
    }
    FUN_00022424(auStack_2c);
    if ((local_28 == (int *)0x0) || (*(char *)(*(int *)(param_1 + 0xc) + 0x59) != '\0')) break;
    (**(code **)(*local_28 + 8))();
    sched_yield();
    FUN_0001ab9c(&local_24);
  }
  FUN_0001ab9c(&local_24);
  return;
}
