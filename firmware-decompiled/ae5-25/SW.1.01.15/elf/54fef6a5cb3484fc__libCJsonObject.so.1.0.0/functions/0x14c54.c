// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8、FUN_00013a10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014c54
// 地址：0x14c54
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014c54(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000139e8();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 5;
    uVar2 = FUN_00013a10(param_1);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return iVar1;
}
