// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b4b20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b5078
// 地址：0x418b5078
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418b5078(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2c);
  if ((iVar2 == 0) || ((*(int *)(iVar2 + 0xc) == -1 && (*(int *)(iVar2 + 0x10) == -1)))) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar1 = FUN_418b4b20(*(int *)(param_1 + 0x34) + 0xc);
      return uVar1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
