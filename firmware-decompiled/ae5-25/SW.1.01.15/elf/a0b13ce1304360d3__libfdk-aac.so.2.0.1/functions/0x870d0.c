// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000870d0
// 地址：0x870d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000870d0(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((param_6 == 0) || (param_7 != 1)) {
    iVar3 = (int)*param_1;
    if (iVar3 < 0) {
      iVar2 = -param_2;
      if (-param_2 < iVar3) {
        iVar2 = iVar3;
      }
    }
    else {
      iVar2 = iVar3;
      if (param_2 <= iVar3) {
        iVar2 = param_2;
      }
    }
    if (iVar2 == iVar3) {
      uVar1 = (uint)*(byte *)(param_4 + iVar2 + param_2);
    }
    else {
      *param_1 = (char)iVar2;
      uVar1 = 10000;
    }
    return uVar1;
  }
  iVar3 = (int)*param_1;
  if (iVar3 < 0) {
    iVar2 = -param_3;
    if (-param_3 < iVar3) {
      iVar2 = iVar3;
    }
  }
  else {
    iVar2 = param_3;
    if (iVar3 <= param_3) {
      iVar2 = iVar3;
    }
  }
  if (iVar3 == iVar2) {
    uVar1 = (uint)*(byte *)(iVar3 + param_5 + param_3);
  }
  else {
    *param_1 = (char)iVar2;
    uVar1 = 10000;
  }
  return uVar1;
}
