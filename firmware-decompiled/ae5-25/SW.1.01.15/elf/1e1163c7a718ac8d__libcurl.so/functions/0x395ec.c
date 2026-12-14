// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038cd4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000395ec
// 地址：0x395ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000395ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00038cd4(*(undefined4 *)(param_1 + 0x70),param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x2a;
  }
  return uVar2;
}
