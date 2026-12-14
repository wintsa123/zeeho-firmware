// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ac40
// 地址：0x2ac40
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_0002ac40(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  if (param_2 <= param_3) {
    return 0xfffffff9;
  }
  while( true ) {
    iVar5 = *(int *)(param_1 + param_3 * 4);
    param_3 = param_3 + 1;
    piVar4 = *(int **)(param_4 + 4);
    sVar1 = *(short *)(iVar5 + 2);
    *piVar4 = iVar5 + 0x14;
    *(int **)(iVar5 + 0x18) = piVar4;
    *(int *)(param_4 + 4) = iVar5 + 0x14;
    *(int *)(iVar5 + 0x14) = param_4;
    if (sVar1 == 0) {
      puVar3 = (undefined4 *)rtnl_ematch_data(iVar5);
      FUN_0002ac40(param_1,param_2,*puVar3,iVar5 + 0xc);
      uVar2 = *(ushort *)(iVar5 + 4);
    }
    else {
      uVar2 = *(ushort *)(iVar5 + 4);
    }
    if ((uVar2 & 3) == 0) break;
    if (param_2 == param_3) {
      return 0xfffffff9;
    }
  }
  return uVar2 & 3;
}
