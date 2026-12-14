// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081ad4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083374
// 地址：0x83374
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00083374(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 1;
  }
  iVar1 = FUN_00081ad4(0);
  if (iVar1 == 0) {
    return 4;
  }
  *(int *)(iVar1 + 0xe60) = param_2;
  *(undefined1 *)(iVar1 + 0xe84) = 1;
  iVar2 = iVar1;
  do {
    *(undefined4 *)(iVar2 + 0x104) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    iVar2 = iVar2 + 0x1c8;
  } while (iVar2 != iVar1 + 0xe40);
  *param_1 = iVar1;
  return 0;
}
