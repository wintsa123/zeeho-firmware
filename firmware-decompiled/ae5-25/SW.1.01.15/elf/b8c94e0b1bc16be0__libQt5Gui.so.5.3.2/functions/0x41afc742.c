// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afc742
// 地址：0x41afc742
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41afc742(int *param_1)

{
  undefined1 *puVar1;

  if (*param_1 == 0) {
    puVar1 = operator_new(0xc);
    *param_1 = (int)puVar1;
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 8) = 1;
  }
  return *param_1;
}
