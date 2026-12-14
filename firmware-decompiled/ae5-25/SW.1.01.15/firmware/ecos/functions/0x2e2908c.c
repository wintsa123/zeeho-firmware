// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7c0、0x5a0、0x5a8。
// 名称：FUN_ram_02e2908c
// 地址：0x2e2908c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2908c(int param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (param_1 == 0) {
    return 2;
  }
  iVar4 = 0;
  do {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5a0);
    iVar3 = iVar4 + 1;
    (*pcVar1)(iVar4,*(undefined1 *)(param_1 + iVar4 * 4),*(undefined2 *)(param_1 + iVar4 * 4 + 2),
              pcVar1);
    iVar4 = iVar3;
  } while (iVar3 != 4);
  puVar2 = (undefined1 *)(param_1 + 0x13);
  iVar4 = 0;
  do {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5a8);
    (*pcVar1)(iVar4,*puVar2,puVar2[-1],pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x590);
    iVar3 = iVar4 + 1;
    (*pcVar1)(iVar4,puVar2[-3],puVar2[-2],pcVar1);
    puVar2 = puVar2 + 4;
    iVar4 = iVar3;
  } while (iVar3 != 4);
  return 0;
}
