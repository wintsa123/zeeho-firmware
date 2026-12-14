// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c9e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009cb70
// 地址：0x9cb70
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cb70(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(*(int *)(param_1 + 0x1b4) + 8);
  iVar5 = *(int *)(*(int *)(param_1 + 0x1b4) + 0xc);
  uVar1 = FUN_0009c9e8(param_1,*param_2);
  piVar3 = *(int **)(param_1 + 0x1b4);
  piVar3[3] = iVar5;
  if (uVar4 < (uint)(*param_2 + iVar5)) {
    iVar2 = (**(code **)**(undefined4 **)(param_1 + 4))
                      (*(undefined4 **)(param_1 + 4),*piVar3 + uVar4,(*param_2 + iVar5) - uVar4);
    if (iVar2 < 0) {
      return 0;
    }
    iVar5 = uVar4 - iVar5;
    uVar4 = uVar4 + iVar2;
    piVar3 = *(int **)(param_1 + 0x1b4);
    *param_2 = iVar5 + iVar2;
  }
  piVar3[2] = uVar4;
  return uVar1;
}
