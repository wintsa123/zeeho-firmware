// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001f492，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f470
// 地址：0x1f470
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_0001f470(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 - 0x20 & 0xff;
  if (uVar1 < 0x1b) {
    if (-1 < (int)((0x4001001U >> uVar1) << 0x1f)) goto LAB_0001f492;
  }
  else if (param_2 != 10) {
LAB_0001f492:
    return (param_2 & 0xfb) == 9;
  }
  return true;
}
