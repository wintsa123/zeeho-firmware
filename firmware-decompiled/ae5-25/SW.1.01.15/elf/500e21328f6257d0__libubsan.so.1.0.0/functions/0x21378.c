// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dff4、FUN_00021304、FUN_0001fb7c、FUN_00022258、FUN_0001fa78，使用字符串 "/proc/self/cmdline"，根据条件分支处理。
// 名称：FUN_00021378
// 地址：0x21378
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00021378(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];

  iVar1 = FUN_0001dff4("/proc/self/cmdline",&local_1c,&uStack_18,auStack_14,0x100000,0);
  if (iVar1 == 0) {
    FUN_00021304(param_1,param_2);
    return;
  }
  FUN_0001fb7c(param_1,local_1c,param_2);
  FUN_00022258(local_1c,uStack_18);
  FUN_0001fa78(param_1);
  return;
}
