// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000458fc，根据条件分支处理，返回处理结果。
// 名称：FUN_000459f0
// 地址：0x459f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000459f0(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000458fc();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
