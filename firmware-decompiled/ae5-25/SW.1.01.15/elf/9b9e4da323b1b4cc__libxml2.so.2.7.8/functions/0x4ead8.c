// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlValidateNotationUse，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ead8
// 地址：0x4ead8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0004ead8(int param_1,int param_2)

{
  int iVar1;

  if (((param_1 != 0) && (*(int *)(param_1 + 0x30) == 3)) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar1 = xmlValidateNotationUse(param_2,*(undefined4 *)(param_1 + 0x20));
    if (iVar1 != 1) {
      *(undefined4 *)(param_2 + 0x24) = 0;
    }
  }
  return;
}
