// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d0986、FUN_001d059c、FUN_001d2dfe，操作全局量 LAB_001d0a12，根据条件分支处理，返回处理结果。
// 名称：FUN_001d09cc
// 地址：0x1d09cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d09cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  iVar1 = FUN_001d0986(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    uVar2 = FUN_001d059c(iVar1);
    iVar3 = FUN_001d2dfe(uVar2,param_3,0x7fffffff);
    if (iVar3 == 0) {
      bVar4 = false;
      goto LAB_001d0a12;
    }
  }
  bVar4 = true;
LAB_001d0a12:
  if (bVar4) {
    uVar2 = FUN_001d059c(iVar1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
