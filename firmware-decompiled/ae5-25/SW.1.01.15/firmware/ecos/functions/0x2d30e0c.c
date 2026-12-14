// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3ddb2、FUN_ram_02d3e00c、FUN_ram_02d3de06，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d30e0c
// 地址：0x2d30e0c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d30e0c(byte *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_31;

  if (param_3 < 1) {
    return -4;
  }
  if (*(int *)(param_1 + 4) == 0) {
    *param_1 = *param_2;
    uVar1 = FUN_ram_02d3ddb2(param_2,8000);
    *(undefined4 *)(param_1 + 0x128) = uVar1;
  }
  else if (((*param_1 ^ *param_2) & 0xfc) != 0) {
    return -4;
  }
  iVar2 = FUN_ram_02d3e00c(param_2,param_3);
  if ((iVar2 < 1) ||
     (iVar3 = *(int *)(param_1 + 4), 0x3c0 < *(int *)(param_1 + 0x128) * (iVar2 + iVar3))) {
    return -4;
  }
  iVar3 = FUN_ram_02d3de06(param_2,param_3,param_4,&uStack_31,param_1 + (iVar3 + 2) * 4,
                           param_1 + (iVar3 + 100) * 2,0,0);
  if (0 < iVar3) {
    *(int *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4);
    iVar3 = 0;
  }
  return iVar3;
}
