// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2c4、0x0002f960、0xffffffff，返回处理结果。
// 名称：FUN_0002f948
// 地址：0x2f948
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f948(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2c4);
  if (iVar2 == *(int *)(param_2 + 0x2c4)) {
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0x28) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002f960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(iVar2 + 0x28))();
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
