// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e62f76，使用字符串 "enter %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e635b0
// 地址：0x2e635b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e635b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  FUN_ram_02e6339a("enter %s\n","iso9660fs_fo_dirread");
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)*param_2;
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar3 = FUN_ram_02e62f76(uVar4,uVar3);
  *puVar1 = uVar3;
  piVar2 = (int *)FUN_ram_02e65716();
  if (*piVar2 == 2) {
    puVar1 = (undefined4 *)FUN_ram_02e65716();
    *puVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_ram_02e65716();
    if (*piVar2 == 0) {
      param_2[4] = param_2[4] + -0x70;
    }
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
