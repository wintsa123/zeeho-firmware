// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_0002c470，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014914
// 地址：0x14914
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00014914(char *param_1,code *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  for (puVar2 = DAT_0002c470; (undefined4 **)puVar2 != &DAT_0002c470; puVar2 = (undefined4 *)*puVar2
      ) {
    iVar1 = strcmp((char *)puVar2[7],param_1);
    if (iVar1 == 0) {
      (*param_2)(puVar2);
    }
  }
  return;
}
