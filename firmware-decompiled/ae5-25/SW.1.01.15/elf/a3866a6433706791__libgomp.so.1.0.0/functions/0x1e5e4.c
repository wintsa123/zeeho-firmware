// 功能：实现 GOMP_parallel_start：初始化、分配或创建对象并建立所需关联；调用 FUN_0001e4f4、FUN_000242b4、FUN_000243c0。
// 名称：GOMP_parallel_start
// 地址：0x1e5e4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_parallel_start(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0001e4f4(param_3,0);
  uVar2 = FUN_000242b4();
  FUN_000243c0(param_1,param_2,uVar1,0,uVar2,0);
  return;
}
