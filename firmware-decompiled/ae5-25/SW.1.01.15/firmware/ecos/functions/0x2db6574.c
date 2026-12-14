// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db8946、FUN_ram_02dc9352，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db6574
// 地址：0x2db6574
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db6574(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_24;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = FUN_ram_02db21dc(iVar1,1);
  iVar3 = -5;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db2476(iVar1,1);
    iVar3 = -10;
    if (iVar2 == 0) {
      iVar3 = FUN_ram_02db8946(iVar1,param_2);
      if (iVar3 < 0) {
        if (*(int *)(iVar1 + 0x22c) == 1) {
          FUN_ram_02dc9352(*(undefined4 *)(iVar1 + 0x218));
          *(undefined4 *)(iVar1 + 0x230) = 0;
        }
      }
      else {
        iVar3 = FUN_ram_02db9d48(iVar1);
        if (iVar3 < 0) {
          FUN_ram_02dbab7a();
          FUN_ram_02db8b84(iVar1);
        }
        else {
          FUN_ram_02db24a0(iVar1,1);
          local_24 = iVar2;
          FUN_ram_02db6474(param_1,&local_24);
          if (local_24 == 3) {
            FUN_ram_02db6490(param_1,0);
          }
        }
      }
    }
  }
  return iVar3;
}
