// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023ca4
// 地址：0x23ca4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023ca4(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *param_1;
  if ((iVar2 != 0) && (param_1[1] != 0)) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      (*DAT_00075874)(*(undefined4 *)(iVar2 + iVar1));
      iVar2 = *param_1;
    } while (uVar3 < (uint)param_1[1]);
  }
  (*DAT_00075874)();
  *param_1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
