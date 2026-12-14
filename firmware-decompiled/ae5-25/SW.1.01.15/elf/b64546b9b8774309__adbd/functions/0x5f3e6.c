// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f384、FUN_0002d4da、FUN_0002d508、FUN_00073b2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005f3e6
// 地址：0x5f3e6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f3e6(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = FUN_0005f384(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = *(undefined4 **)(param_2 + 0x14);
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    *puVar4 = *puVar3;
    FUN_0002d4da(puVar4 + 5);
    FUN_0002d508(puVar4 + 5,puVar3 + 5);
    if ((puVar3[3] == 0) || (iVar1 = FUN_00073b2c(puVar4 + 1,puVar3[3],puVar3[1]), iVar1 != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
