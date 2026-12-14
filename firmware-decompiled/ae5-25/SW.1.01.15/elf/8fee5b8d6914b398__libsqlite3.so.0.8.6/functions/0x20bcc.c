// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020bcc
// 地址：0x20bcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00020bcc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (-1 < *(int *)(*param_1 + 0x18) << 3) {
    piVar4 = (int *)param_1[0x1f];
    if ((int *)param_1[0x1f] == (int *)0x0) {
      piVar4 = param_1;
    }
    for (piVar3 = (int *)piVar4[0x1e]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (piVar3[1] == param_3) {
        return piVar3[3];
      }
    }
    piVar3 = (int *)FUN_0001d5c0(*param_1,param_2,0x10,0);
    if (piVar3 != (int *)0x0) {
      iVar2 = piVar4[0xb];
      *piVar3 = piVar4[0x1e];
      iVar1 = iVar2 + 2;
      piVar4[0x1e] = (int)piVar3;
      piVar3[1] = param_3;
      piVar3[2] = param_2;
      piVar3[3] = iVar1;
      piVar4[0xb] = iVar2 + 3;
      return iVar1;
    }
  }
  return 0;
}
