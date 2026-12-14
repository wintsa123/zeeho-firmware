// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d19dc6、FUN_ram_02e6c19e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e21a76
// 地址：0x2e21a76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21a76(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_130 [256];

  piVar4 = param_1;
  while( true ) {
    if (param_2 - 0x180U < (uint)((int)piVar4 - (int)param_1)) {
      return 0;
    }
    iVar1 = *piVar4;
    iVar2 = piVar4[0x5f];
    FUN_ram_02d10ba6(auStack_130,piVar4 + 3,0x100);
    iVar3 = FUN_ram_02d19dc6(piVar4,0x17c);
    if (((iVar2 == iVar3) && (iVar1 == param_3)) &&
       (iVar1 = FUN_ram_02e6c19e(auStack_130,param_4), iVar1 != 0)) break;
    piVar4 = piVar4 + 0x60;
  }
  return 0x32;
}
