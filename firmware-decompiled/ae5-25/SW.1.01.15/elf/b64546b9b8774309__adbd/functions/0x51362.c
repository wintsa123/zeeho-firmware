// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bf8a、FUN_00040112、FUN_00040136、FUN_0002cda6，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00051362
// 地址：0x51362
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00051362(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;

  iVar1 = FUN_0002bf8a(param_2);
  if ((iVar1 != 0) && (param_1 != 0)) {
    for (local_c = 0; iVar4 = FUN_00040112(param_1), local_c < iVar4; local_c = local_c + 1) {
      puVar2 = (undefined4 *)FUN_00040136(param_1,local_c);
      iVar4 = FUN_0002cda6(*puVar2,iVar1);
      if (iVar4 == 0) {
        if ((puVar2[1] == 0) && (iVar1 = FUN_00040112(puVar2[2]), iVar1 != 0)) {
          uVar3 = FUN_00040136(puVar2[2],0);
          return uVar3;
        }
        return 0;
      }
    }
  }
  return 0;
}
