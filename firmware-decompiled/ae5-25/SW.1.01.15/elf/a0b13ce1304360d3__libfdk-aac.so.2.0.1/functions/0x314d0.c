// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，操作全局量 LAB_00031514，根据条件分支处理，包含循环遍历。
// 名称：FUN_000314d0
// 地址：0x314d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000314d0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_4[param_3];
  iVar1 = FUN_000a90b0(param_1 * iVar3 * 4);
  if ((iVar1 + 1) / 2 < iVar3) {
    iVar1 = (iVar1 + 1) / 2;
    if (param_3 < 1) {
      iVar2 = param_4[1];
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      piVar4 = param_4;
      do {
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        if (iVar1 < iVar2) {
          param_4 = param_4 + iVar3;
          goto LAB_00031514;
        }
        iVar3 = iVar3 + 1;
      } while (param_3 != iVar3);
      param_4 = param_4 + iVar3;
      iVar2 = param_4[1];
    }
LAB_00031514:
    param_3 = iVar3;
    if (iVar2 - iVar1 < iVar1 - *param_4) {
      param_3 = iVar3 + 1;
    }
  }
  return param_3;
}
