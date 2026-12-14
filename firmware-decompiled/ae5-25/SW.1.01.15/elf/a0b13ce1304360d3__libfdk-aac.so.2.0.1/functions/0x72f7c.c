// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072f7c
// 地址：0x72f7c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072f7c(int param_1,undefined2 *param_2)

{
  undefined1 uVar1;

  if (param_1 == 0 || param_2 == (undefined2 *)0x0) {
    return 0x80;
  }
  uVar1 = *(undefined1 *)(param_1 + 6);
  *param_2 = *(undefined2 *)(param_1 + 4);
  *(undefined1 *)(param_2 + 1) = uVar1;
  return 0;
}
