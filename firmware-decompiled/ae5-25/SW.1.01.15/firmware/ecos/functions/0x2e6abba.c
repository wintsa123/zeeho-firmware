// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c108、FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6abba
// 地址：0x2e6abba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6abba(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int unaff_lp;
  undefined4 local_24;

  uVar1 = FUN_ram_02e6c108();
  iVar2 = (**(code **)(*param_2 + 8))(param_2,param_1,uVar1,&local_24,*(code **)(*param_2 + 8));
  if (iVar2 == 0) {
    return local_24;
  }
  iVar3 = FUN_ram_02e692d4();
  if ((iVar3 != 0) || (iVar3 = FUN_ram_02e692c8(), iVar3 != 0)) {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n","set_error",unaff_lp + -4);
    syscall(0x911);
  }
  iVar3 = FUN_ram_02e6a42c(param_2);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_ram_02e6cea4();
    *puVar4 = 9;
  }
  else {
    piVar5 = (int *)FUN_ram_02e6cea4();
    param_2[1] = iVar2;
    *piVar5 = iVar2;
    if (param_2[1] == 200) {
      *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 1;
    }
    FUN_ram_02e69eae(param_2 + 0xc);
  }
  piVar5 = (int *)FUN_ram_02e6cea4();
  *piVar5 = iVar2;
  return 0xffffffff;
}
