// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029008、uVar5 << 1 | param_2 >>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000290c8
// 地址：0x290c8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_000290c8(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = param_4;
  if (param_3 < (int)param_5) {
    iVar1 = FUN_00029008();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_2 = *(uint *)(param_1 + 8);
    param_3 = *(int *)(param_1 + 0xc);
  }
  uVar3 = param_3 - param_5;
  uVar5 = (1 << (param_5 & 0xff)) - 1U & param_2 >> (uVar3 & 0xff);
  if (*(int *)(param_4 + param_5 * 4) < (int)uVar5) {
    do {
      param_5 = param_5 + 1;
      if ((int)uVar3 < 1) {
        iVar1 = FUN_00029008(param_1,param_2,uVar3,1,iVar4);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        param_2 = *(uint *)(param_1 + 8);
        uVar3 = *(uint *)(param_1 + 0xc);
      }
      uVar3 = uVar3 - 1;
      uVar5 = uVar5 << 1 | param_2 >> (uVar3 & 0xff) & 1;
    } while (*(int *)(param_4 + param_5 * 4) < (int)uVar5);
  }
  *(uint *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0xc) = uVar3;
  if ((int)param_5 < 0x11) {
    return (uint)*(byte *)(uVar5 + *(int *)(param_4 + 0x90) +
                           *(int *)(param_4 + (param_5 + 0x12) * 4) + 0x11);
  }
  piVar2 = *(int **)(param_1 + 0x10);
  iVar4 = *piVar2;
  *(undefined4 *)(iVar4 + 0x14) = 0x76;
  (**(code **)(iVar4 + 4))(piVar2,0xffffffff);
  return 0;
}
