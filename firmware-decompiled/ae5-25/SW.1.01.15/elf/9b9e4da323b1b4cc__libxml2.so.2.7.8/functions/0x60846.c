// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006056a、FUN_00060626、FUN_000606d2、FUN_00060794、FUN_00059d38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060846
// 地址：0x60846
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060846(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  FUN_0006056a();
  if ((((param_1[2] == 0) && (FUN_00060626(param_1), param_1[2] == 0)) &&
      (FUN_000606d2(param_1), param_1[2] == 0)) && (FUN_00060794(param_1), param_1[2] == 0)) {
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
    while ((pcVar3 = (char *)*param_1, *pcVar3 == 'o' && (pcVar3[1] == 'r'))) {
      pcVar3 = pcVar3 + 2;
      uVar4 = *(undefined4 *)(param_1[8] + 0xc);
      while( true ) {
        *param_1 = pcVar3;
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        pcVar3 = (char *)*param_1 + 1;
      }
      FUN_0006056a(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00060626(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_000606d2(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00060794(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00059d38(param_1[8],uVar4,*(undefined4 *)(param_1[8] + 0xc),2,0,0,0,0,0);
      while( true ) {
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        *param_1 = (char *)*param_1 + 1;
      }
    }
    if (param_2 != 0) {
      iVar2 = param_1[8];
      if (*(int *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0xc) * 0x2c) != 0xc) {
        FUN_00059d38(iVar2,*(int *)(iVar2 + 0xc),0xffffffff,0x12,0,0,0,0,0);
      }
    }
  }
  return;
}
