// 功能：实现 GOMP_parallel：处理相关业务逻辑；调用 FUN_0001e4f4、FUN_000242b4、FUN_000243c0、GOMP_parallel_end。
// 名称：GOMP_parallel
// 地址：0x1e6b0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_parallel(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0001e4f4(param_3,0);
  uVar2 = FUN_000242b4();
  FUN_000243c0(param_1,param_2,uVar1,param_4,uVar2,0);
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}
