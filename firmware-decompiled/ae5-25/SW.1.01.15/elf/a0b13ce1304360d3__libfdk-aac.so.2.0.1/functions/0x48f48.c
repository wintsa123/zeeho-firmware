// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ab8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048f48
// 地址：0x48f48
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048f48(int *param_1)

{
  int iVar1;

  iVar1 = FUN_000a8ab8(1,0x28c0);
  if (iVar1 == 0) {
    return 0xffffff9f;
  }
  *(undefined4 *)(iVar1 + 0x2f0) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2f4) = 0xffffffff;
  *param_1 = iVar1;
  return 0;
}
