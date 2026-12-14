// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6f258，操作全局量 LAB_ram_02e6f2e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6f2ba
// 地址：0x2e6f2ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6f2ba(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) {
    if (param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0;
    }
    else {
      iVar3 = (param_2 >> 4) + 1;
      if (param_2 == 0) goto LAB_ram_02e6f2e4;
    }
    if (param_2 - 8U < 8) {
LAB_ram_02e6f2e4:
      if ((*(int *)(iVar2 + 0x34) != 0) && (*(int *)(iVar2 + 0x24) != param_2)) {
        (**(code **)(param_1 + 0x24))
                  (*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0x34),*(code **)(param_1 + 0x24)
                  );
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      *(int *)(iVar2 + 8) = iVar3;
      *(int *)(iVar2 + 0x24) = param_2;
      uVar1 = FUN_ram_02e6f258(param_1);
      return uVar1;
    }
  }
  return 0xfffffffe;
}
