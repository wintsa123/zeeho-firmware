// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d894、FUN_0008061c，根据条件分支处理。
// 名称：FUN_00080860
// 地址：0x80860
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00080860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_19 [5];

  iVar1 = FUN_0002d894(param_1,local_19,1);
  if (iVar1 == 1) {
    uVar2 = FUN_0008061c(param_1,param_2,param_3,param_4,param_5,local_19[0]);
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
