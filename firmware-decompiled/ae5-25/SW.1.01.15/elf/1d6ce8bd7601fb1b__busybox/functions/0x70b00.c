// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000965b0、FUN_000977ac，使用字符串 "%s: can\'t down"，根据条件分支处理，返回处理结果。
// 名称：FUN_00070b00
// 地址：0x70b00
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00070b00(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 auStack_30 [16];
  ushort local_20;

  local_20 = param_2 & 0xfffe;
  iVar1 = FUN_000965b0(0x8914,auStack_30,param_1);
  if (iVar1 != 0) {
    FUN_000977ac("%s: can\'t down",param_1);
  }
  return iVar1;
}
