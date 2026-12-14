// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001331c8、FUN_00133e7c、FUN_00133278、FUN_0013327c、FUN_00133240，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00133288
// 地址：0x133288
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00133288(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_001331c8(0,0,param_2);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00133e7c();
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_00133278(iVar1);
      uVar4 = FUN_0013327c(iVar1);
      *param_1 = uVar4;
    }
    FUN_00133240(iVar1);
  }
  return uVar3;
}
