// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d73f4，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_418d742a
// 地址：0x418d742a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d742a(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_418d73f4(param_3 * 0x34 + 0x38 + param_2);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x34 + 0x48;
    iVar3 = param_2 + iVar1;
    iVar4 = *(int *)(param_2 + iVar1);
    iVar2 = *(int *)(iVar3 + 4);
    iVar1 = *(int *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 0xc);
    switch(param_3) {
    case 0:
      iVar4 = *(int *)(param_2 + 0x108);
      *param_1 = iVar1 + 1;
      param_1[1] = iVar2;
      param_1[2] = iVar1 + 1 + iVar4 + -1;
      break;
    case 1:
      *param_1 = iVar4 - *(int *)(param_2 + 0x108);
      param_1[1] = iVar2;
      param_1[2] = iVar4 + -1;
      break;
    case 2:
      iVar2 = *(int *)(param_2 + 0x108);
      *param_1 = iVar4;
      param_1[1] = iVar3 + 1;
      param_1[2] = iVar1;
      iVar3 = iVar3 + 1 + iVar2 + -1;
      break;
    case 3:
      iVar3 = *(int *)(param_2 + 0x108);
      param_1[2] = iVar1;
      *param_1 = iVar4;
      param_1[1] = iVar2 - iVar3;
      param_1[3] = iVar2 + -1;
      return param_1;
    default:
      goto switchD_418d7460_default;
    }
  }
  else {
switchD_418d7460_default:
    *param_1 = 0;
    param_1[1] = 0;
    iVar3 = -1;
    param_1[2] = -1;
  }
  param_1[3] = iVar3;
  return param_1;
}
