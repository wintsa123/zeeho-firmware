// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049488、FUN_00035148、FUN_000462d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039120
// 地址：0x39120
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00039120(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;

  piVar3 = *(int **)(param_4 + 0x8f8);
  if (*(int **)(param_4 + 0x8f8) != (int *)0x0) {
    do {
      iVar2 = *piVar3;
      piVar4 = (int *)piVar3[2];
      uVar5 = FUN_00049488(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),param_1,
                           param_2);
      if ((int)(uint)((int)uVar5 == 0) <= (int)((ulonglong)uVar5 >> 0x20)) break;
      FUN_00035148(param_4 + 0x8f8,piVar3,0);
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (*(int *)(param_4 + 0x8f8) != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(param_4 + 0x8d4) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(param_4 + 0x8d8) = uVar1;
      uVar1 = FUN_000462d4(*(undefined4 *)(param_4 + 0x8d4),*(undefined4 *)(param_4 + 0x8d8),
                           *param_3,param_4 + 0x8dc);
      *param_3 = uVar1;
      return 0;
    }
  }
  *(undefined4 *)(param_4 + 0x8d4) = 0;
  *(undefined4 *)(param_4 + 0x8d8) = 0;
  return 0;
}
