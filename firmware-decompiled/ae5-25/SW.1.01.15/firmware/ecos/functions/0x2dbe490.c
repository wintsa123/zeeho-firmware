// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "\t%s@%d: pPEInstance = NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbe490
// 地址：0x2dbe490
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbe490(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    pcVar1 = "\t%s@%d: pPEInstance = NULL\n";
    uVar3 = 0x141;
  }
  else if (*(int *)(param_1 + 0x5c4) == 0) {
    pcVar1 = "\t%s@%d: pInputRoutinesVariable = NULL\n";
    uVar3 = 0x147;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x5c4) + 0xfc8);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x238);
      *param_2 = *(undefined4 *)(iVar2 + 0x234);
      param_2[1] = uVar3;
      return 0;
    }
    pcVar1 = "\t%s@%d: pSysMem = NULL\n";
    uVar3 = 0x14f;
  }
  FUN_ram_02e6869e(pcVar1,"PE_FILE_TSPL_GetMinOffset",uVar3);
  return 0xffffffff;
}
