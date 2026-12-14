// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d88b3e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d88b12
// 地址：0x2d88b12
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d88b12(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(unaff_gp + -0x1e1b4);
  do {
    if (iVar2 <= iVar1) {
LAB_ram_02d88b3e:
      *(int *)(param_1 + 4) = iVar1;
      return iVar1 != iVar2;
    }
    iVar3 = *(int *)(iVar4 + 8);
    if (iVar3 == 0) {
      *(code **)(iVar5 + 8) = FUN_ram_02d889d2;
      goto LAB_ram_02d88b3e;
    }
    *(int *)(iVar4 + 8) = iVar3 + -1;
    iVar1 = iVar1 + 1;
  } while( true );
}
