// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c、FUN_000856fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00085b18
// 地址：0x85b18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00085b18(int param_1,int param_2,int *param_3)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = param_3[4];
    if (iVar1 + 1U < 0x20) {
      param_3[4] = iVar1 + 1U;
      *param_3 = 1;
      param_3[3] = param_3[3] << 1;
      return;
    }
    FUN_00099f5c(param_3 + 5,param_3[3] << (0x20U - iVar1 & 0xff),0x20);
    param_3[3] = 0;
    param_3[4] = iVar1 + -0x1f;
  }
  else {
    iVar1 = param_3[4];
    if (iVar1 + 1U < 0x20) {
      param_3[4] = iVar1 + 1U;
      param_3[3] = param_3[3] << 1 | 1;
    }
    else {
      FUN_00099f5c(param_3 + 5,param_3[3] << (0x20U - iVar1 & 0xff) | 1U >> (iVar1 - 0x1fU & 0xff),
                   0x20);
      param_3[3] = 1;
      param_3[4] = iVar1 - 0x1fU;
    }
    if (param_1 != 0) {
      iVar1 = FUN_000856fc(param_1,param_3 + 3);
      *param_3 = iVar1 + 1;
      return;
    }
  }
  *param_3 = 1;
  return;
}
