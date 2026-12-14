// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012ba0、FUN_0001baa4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001baf4
// 地址：0x1baf4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001baf4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar1 = FUN_00012ba0();
    uVar2 = FUN_0001baa4(iVar1 + 0x24,0x1000);
    pcVar3 = *(code **)(iVar4 + 0x40);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    (*pcVar3)(iVar4,iVar1);
    *(undefined4 *)(param_1 + 0x54) = 1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001bb04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 0x48))(iVar4);
  return;
}
