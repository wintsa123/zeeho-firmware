// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e62ede，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e63718
// 地址：0x2e63718
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63718(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_24;

  FUN_ram_02e6339a(unaff_gp + -0x258fc,unaff_gp + -0x25190);
  if (param_4 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_ram_02e65716();
    *puVar1 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    local_24 = param_2;
    puVar1 = (undefined4 *)FUN_ram_02e65716();
    uVar3 = FUN_ram_02e62ede(uVar3,&local_24,param_3);
    *puVar1 = uVar3;
    piVar2 = (int *)FUN_ram_02e65716();
    if (*piVar2 == 0) {
      *param_4 = local_24;
    }
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
