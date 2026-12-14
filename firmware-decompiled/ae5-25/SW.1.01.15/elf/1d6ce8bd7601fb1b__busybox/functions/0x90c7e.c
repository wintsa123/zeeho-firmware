// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2be、FUN_0009c2f6，根据条件分支处理，返回处理结果。
// 名称：FUN_00090c7e
// 地址：0x90c7e
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00090c7e(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_70 [16];
  uint local_60;

  if (param_2 == 0) {
    iVar1 = FUN_0009c2be(param_1,auStack_70);
  }
  else {
    iVar1 = FUN_0009c2f6(param_1,auStack_70);
  }
  return iVar1 == 0 && (local_60 & 0xf000) == 0x4000;
}
