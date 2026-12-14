// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41878700，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187b03a
// 地址：0x4187b03a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187b03a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  for (; param_2 <= param_3; param_2 = param_2 + 1) {
    iVar1 = FUN_41878700(param_1,param_2);
    if ((*(char *)(iVar1 + 0x11) != '\0') && (*(int *)(iVar1 + 8) == 0)) {
      *(undefined4 *)(iVar1 + 8) = 0xffffff;
    }
    *(undefined1 *)(iVar1 + 0x11) = 0;
  }
  return;
}
