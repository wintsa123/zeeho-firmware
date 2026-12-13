// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006a03c
// 地址：0x6a03c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a03c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_230 [552];

  if (param_1 == 0) {
    return 0xfffffc1a;
  }
  FUN_000a72e4(param_1,param_3,param_4,param_2,1,auStack_230);
  return 0;
}
