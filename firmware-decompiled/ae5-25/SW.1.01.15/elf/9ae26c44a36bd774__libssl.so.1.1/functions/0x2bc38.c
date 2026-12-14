// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bc38
// 地址：0x2bc38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bc38(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0xc) & 0xff000000) == 0x3000000) {
    iVar2 = FUN_00023f2c(param_2,*(uint *)(param_1 + 0xc) & 0xffff,2);
    uVar1 = 0;
    if (iVar2 != 0) {
      *param_3 = 2;
      return 1;
    }
  }
  else {
    uVar1 = 1;
    *param_3 = 0;
  }
  return uVar1;
}
