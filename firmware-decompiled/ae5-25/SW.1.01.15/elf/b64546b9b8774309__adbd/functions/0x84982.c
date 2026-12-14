// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e4fe、FUN_00020326、FUN_000849d4、FUN_0003d94e，使用字符串 "conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00084982
// 地址：0x84982
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084982(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0003e4fe(param_2,0);
  if (iVar1 == 0) {
    FUN_00020326(0xe,0x67,7,"conf_lib.c",0x78);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_000849d4(param_1,iVar1,param_3);
    FUN_0003d94e(iVar1);
  }
  return uVar2;
}
