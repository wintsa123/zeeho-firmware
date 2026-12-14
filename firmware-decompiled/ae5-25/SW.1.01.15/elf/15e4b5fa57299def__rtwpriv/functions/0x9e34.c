// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d20c，根据条件分支处理。
// 名称：FUN_00009e34
// 地址：0x9e34
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009e34(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint local_8;
  undefined4 uStack_4;

  uVar1 = 0;
  puVar2 = param_2;
  if (((uint)param_2 & 0x40) != 0) {
    puVar2 = &local_8;
    uVar1 = param_3 & 0xffff;
  }
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_0000d20c(0xffffff9c,param_1,(uint)param_2 | 0x20000,uVar1,param_1,puVar2);
  return;
}
