// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191fc94、FUN_4191fcc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191c26a
// 地址：0x4191c26a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191c26a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*param_1 == 0) || (iVar1 = FUN_4191fc94(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = FUN_4191fcc4(*param_1);
  return uVar2;
}
