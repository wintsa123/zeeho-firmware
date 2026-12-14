// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006056a、FUN_00060626、FUN_000606d2、FUN_00059d38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060794
// 地址：0x60794
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060794(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;

  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (char *)*param_1 + 1;
  }
  while( true ) {
    pcVar2 = (char *)*param_1;
    if (((*pcVar2 != 'a') || (pcVar2[1] != 'n')) || (pcVar2[2] != 'd')) {
      return;
    }
    pcVar2 = pcVar2 + 3;
    uVar3 = *(undefined4 *)(param_1[8] + 0xc);
    while( true ) {
      *param_1 = pcVar2;
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      pcVar2 = (char *)*param_1 + 1;
    }
    FUN_0006056a(param_1);
    if (param_1[2] != 0) break;
    FUN_00060626(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_000606d2(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_00059d38(param_1[8],uVar3,*(undefined4 *)(param_1[8] + 0xc),1,0,0,0,0,0);
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
  }
  return;
}
