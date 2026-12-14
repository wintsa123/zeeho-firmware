// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023cec
// 地址：0x23cec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023cec(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_1[1] != 0) {
    uVar3 = 0;
    iVar2 = *param_1;
    do {
      (*DAT_00075874)(*(undefined4 *)(iVar2 + uVar3 * 4));
      iVar2 = *param_1;
      uVar1 = param_1[1];
      *(undefined4 *)(iVar2 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  param_1[4] = 0;
  param_1[1] = 0;
  return;
}
