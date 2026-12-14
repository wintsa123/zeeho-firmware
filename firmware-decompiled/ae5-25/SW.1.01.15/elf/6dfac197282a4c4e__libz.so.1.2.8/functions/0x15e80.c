// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x478、0x988、0xa7c。
// 名称：FUN_00015e80
// 地址：0x15e80
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00015e80(int param_1)

{
  int iVar1;

  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x94) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x478);
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x988) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x78);
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0xa7c) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x4c);
  *(undefined2 *)(param_1 + 0x494) = 1;
  *(undefined4 *)(param_1 + 0x16ac) = 0;
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  return;
}
