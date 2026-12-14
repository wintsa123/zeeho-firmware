// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02d1adb8，操作全局量 LAB_ram_02db6002，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db5fa6
// 地址：0x2db5fa6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db5fa6(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,1);
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db2476(piVar1,1);
    uVar3 = 2;
    if ((iVar2 == 0) || ((*piVar1 != 1 && (uVar3 = 0xfffffffe, *piVar1 != 8))))
    goto LAB_ram_02db6002;
    iVar2 = piVar1[0x170];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 100) != 0)) {
      uVar3 = 0;
      if (*(int *)(iVar2 + 0x7c) < 0) {
        *param_2 = 0;
      }
      else {
        *param_2 = *(int *)(iVar2 + 0x7c);
      }
      goto LAB_ram_02db6002;
    }
  }
  uVar3 = 0xfffffffb;
LAB_ram_02db6002:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
