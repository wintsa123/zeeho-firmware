// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlTextReaderRead，操作全局量 LAB_000aaa0a、LAB_000aa9f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aa988
// 地址：0xaa988
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000aa988(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 2) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
    goto LAB_000aaa0a;
  }
  if (*(int *)(param_1 + 0x10) == 4) {
LAB_000aa9f4:
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(int *)(param_1 + 0x40) = *(int *)(iVar1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
  }
  else {
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(int *)(param_1 + 0x40) = *(int *)(iVar1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
    if (*(int *)(iVar1 + 4) - 1U < 2) {
      *(undefined4 *)(param_1 + 0x10) = 4;
      xmlTextReaderRead(param_1);
      iVar1 = *(int *)(param_1 + 0x40);
      goto LAB_000aa9f4;
    }
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) == 9) {
LAB_000aaa0a:
      *(undefined4 *)(param_1 + 0x10) = 2;
      return 0;
    }
    *(int *)(param_1 + 0x40) = iVar1;
    *(undefined4 *)(param_1 + 0x10) = 4;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    FUN_000aa988(param_1);
  }
  *(undefined4 *)(param_1 + 0x10) = 2;
  return 1;
}
