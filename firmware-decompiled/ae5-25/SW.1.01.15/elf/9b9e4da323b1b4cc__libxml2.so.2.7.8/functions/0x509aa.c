// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050974，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000509aa
// 地址：0x509aa
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000509aa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  code *pcVar1;
  int iVar2;

  iVar2 = param_1[0x2f];
  if (iVar2 != 0) {
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x3c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(param_1[1],param_1[0x2e],param_3,pcVar1,param_4);
      }
      FUN_00050974(param_1);
      param_3 = extraout_r2;
    }
  }
  return;
}
