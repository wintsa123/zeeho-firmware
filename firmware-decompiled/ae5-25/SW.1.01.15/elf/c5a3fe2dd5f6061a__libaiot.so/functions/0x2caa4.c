// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0002ca74，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002caa4
// 地址：0x2caa4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002caa4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  while( true ) {
    if (param_1 == (int *)0x0) {
      return -(uint)(param_2 != (int *)0x0);
    }
    if (param_2 == (int *)0x0) {
      return -1;
    }
    if (*param_1 != *param_2) {
      return -1;
    }
    if (param_1[1] != param_2[1]) break;
    iVar1 = memcmp((void *)param_1[2],(void *)param_2[2],param_1[1]);
    if (iVar1 != 0) {
      return -1;
    }
    iVar3 = param_1[3];
    iVar1 = param_2[3];
    if (((iVar3 != iVar1) || (param_1[4] != param_2[4])) ||
       (iVar2 = memcmp((void *)param_1[5],(void *)param_2[5],param_1[4]), iVar2 != 0)) {
      if ((iVar3 != 0xc) && (iVar3 != 0x13)) {
        return -1;
      }
      if ((iVar1 != 0xc) && (iVar1 != 0x13)) {
        return -1;
      }
      if (param_1[4] != param_2[4]) {
        return -1;
      }
      iVar1 = FUN_0002ca74(param_1[5],param_2[5],param_1[4],param_2[4],param_4);
      if (iVar1 != 0) {
        return -1;
      }
    }
    if ((char)param_1[7] != (char)param_2[7]) {
      return -1;
    }
    param_1 = (int *)param_1[6];
    param_2 = (int *)param_2[6];
  }
  return -1;
}
