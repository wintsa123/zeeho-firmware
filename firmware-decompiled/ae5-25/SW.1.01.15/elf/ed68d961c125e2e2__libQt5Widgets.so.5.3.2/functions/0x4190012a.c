// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_418ffeee、FUN_418ffdd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4190012a
// 地址：0x4190012a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4190012a(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_4186dff2(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = FUN_418ffeee(*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_418ffeee(*(undefined4 *)(iVar3 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar2 = *(int *)(iVar4 + 0xc);
      iVar5 = *(int *)(iVar4 + 4);
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc);
      for (iVar3 = iVar4 + iVar2; iVar3 != iVar5 * 0x18 + iVar2 + iVar4; iVar3 = iVar3 + 0x18) {
        FUN_418ffdd4(iVar1);
        iVar1 = iVar1 + 0x18;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
