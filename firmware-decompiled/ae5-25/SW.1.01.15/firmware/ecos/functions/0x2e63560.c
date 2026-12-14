// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e63146，使用字符串 "enter %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e63560
// 地址：0x2e63560
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63560(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;

  FUN_ram_02e6339a("enter %s\n","iso9660fs_stat");
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar3 = FUN_ram_02e63146(uVar3,param_2,param_3,param_4);
  *puVar1 = uVar3;
  piVar2 = (int *)FUN_ram_02e65716();
  uVar3 = 0;
  if (*piVar2 != 0) {
    uVar3 = 2;
  }
  return uVar3;
}
