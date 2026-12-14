// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001f6d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025590
// 地址：0x25590
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025590(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  uint *extraout_r2;
  uint *puVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 4);
  iVar1 = param_2;
  puVar2 = param_3;
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
    iVar1 = extraout_r1;
    puVar2 = extraout_r2;
  }
  if (param_2 == 0xf) {
    puVar2 = *(uint **)(param_1 + 0x14);
    uVar3 = *(int *)(*piVar4 + 0x6c) + (int)puVar2;
  }
  else {
    uVar3 = *(uint *)(*(int *)(piVar4[3] + 0x38) + (param_2 + 9) * 4);
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
  }
  *param_3 = uVar3;
  if (*(char *)(param_1 + 9) == '\0') {
    return;
  }
  FUN_0001f6d0(param_1,iVar1,puVar2,param_4);
  return;
}
