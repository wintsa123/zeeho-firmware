// 功能：关闭 pdeo。
// 名称：close_pdeo
// 地址：0xc04c3ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

void close_pdeo(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  if (param_2[3] != 0) {
    param_2[4] = (int)&uStack_1c;
    uStack_1c = 0;
    pppuStack_18 = &pppuStack_18;
    pppuStack_14 = pppuStack_18;
    wait_for_completion();
    return;
  }
  param_2[3] = 1;
  (**(code **)(*(int *)(param_1 + 0x24) + 0x38))(*(undefined4 *)(*param_2 + 0x10));
  iVar1 = param_2[1];
  piVar2 = (int *)param_2[2];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_2[1] = (int)(param_2 + 1);
  param_2[2] = (int)(param_2 + 1);
  if (param_2[4] != 0) {
    complete();
  }
  kfree(param_2);
  return;
}
