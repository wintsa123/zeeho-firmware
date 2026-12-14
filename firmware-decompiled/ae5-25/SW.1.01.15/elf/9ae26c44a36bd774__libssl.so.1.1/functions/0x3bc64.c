// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB_0003bca8，根据条件分支处理。
// 名称：FUN_0003bc64
// 地址：0x3bc64
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bc64(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1c) == 0) {
    if ((*(uint *)(param_1 + 0x4e8) & 0x40004) == 0 && param_3 == 0) {
      uVar1 = 0x374;
LAB_0003bca8:
      FUN_00042048(param_1,0x28,0x1e3,0x152,"ssl/statem/extensions.c",uVar1);
      return 0;
    }
  }
  else if ((*(int *)(param_1 + 0x5d4) != 0) &&
          ((*(uint *)(param_1 + 0x4e8) & 0x40000) == 0 && param_3 == 0)) {
    uVar1 = 0x380;
    goto LAB_0003bca8;
  }
  return 1;
}
