// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1de28、FUN_41b1de1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b1df90
// 地址：0x41b1df90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1df90(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_41b1de28(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = FUN_41b1de1c(0,2);
    *param_1 = iVar1;
  }
  return;
}
