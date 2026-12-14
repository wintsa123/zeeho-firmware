// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e65160、FUN_ram_02e6c046，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e65348
// 地址：0x2e65348
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e65348(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int unaff_gp;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_24;

  piVar2 = *(int **)(unaff_gp + -0x1e808);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(unaff_gp + -0x1e804);
    do {
      local_28 = *(undefined4 *)(*piVar2 + (int)param_2);
      local_24 = *(undefined1 *)((undefined4 *)(*piVar2 + (int)param_2) + 1);
      FUN_ram_02e65160(&local_28,piVar2 + 1,0);
      local_30 = *param_2;
      local_2c = *(undefined1 *)(param_2 + 1);
      FUN_ram_02e65160(&local_30,&local_28,0);
      iVar1 = FUN_ram_02e6c046(&local_30,&local_28,5);
      if (iVar1 == 0) break;
      piVar2 = (int *)*piVar3;
      piVar3 = piVar3 + 1;
    } while (piVar2 != (int *)0x0);
  }
  FUN_ram_02e65160(param_1,&local_28,0xff);
  return 1;
}
