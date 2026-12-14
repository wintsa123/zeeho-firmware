// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000daa34、FUN_000dbd84、FUN_000e3af4、FUN_000db440，返回处理结果。
// 名称：FUN_000dbe4c
// 地址：0xdbe4c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000dbe4c(void)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar1 = FUN_000daa34(0,0,0,0,1);
  FUN_000dbd84();
  uVar2 = FUN_000e3af4();
  FUN_000db440(uVar1,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,0);
  return uVar1;
}
