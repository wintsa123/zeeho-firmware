// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_4187ab30
// 地址：0x4187ab30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187ab30(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if ((((param_3 < 0) || (*(int *)(param_2 + 0x70) <= param_3)) || (param_4 < 0)) ||
     (*(int *)(param_2 + 0x74) <= param_4)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = -1;
    param_1[3] = -1;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)(param_2 + 0xc4) << 0x1c)) ||
       (piVar4 = *(int **)(param_2 + 0x80), piVar4 == (int *)0x0)) {
      piVar4 = (int *)(param_2 + 0x78);
    }
    iVar2 = param_4 * 0x24 + *(int *)(*(int *)(param_2 + 0x7c) + 0xc) + *(int *)(param_2 + 0x7c);
    iVar1 = *(int *)(iVar2 + 0x1c);
    iVar5 = *(int *)(iVar2 + 0x20);
    iVar3 = *piVar4 + param_3 * 0x24 + *(int *)(*piVar4 + 0xc);
    iVar2 = *(int *)(iVar3 + 0x1c);
    iVar3 = *(int *)(iVar3 + 0x20);
    *param_1 = iVar1;
    param_1[1] = iVar2;
    param_1[2] = iVar1 + iVar5 + -1;
    param_1[3] = iVar2 + iVar3 + -1;
  }
  return;
}
