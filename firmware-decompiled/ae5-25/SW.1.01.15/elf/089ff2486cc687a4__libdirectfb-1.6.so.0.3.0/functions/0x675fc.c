// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x192fa3ad，返回处理结果。
// 名称：FUN_000675fc
// 地址：0x675fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000675fc(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *param_2;
  if ((uVar1 & ~*param_1) == 0) {
    if ((int)(uVar1 << 0x1b) < 0) {
      param_1[5] = param_2[5];
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      param_1[1] = param_2[1];
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      param_1[2] = param_2[2];
    }
    if ((int)(uVar1 << 0x1d) < 0) {
      param_1[3] = param_2[3];
    }
    uVar2 = 0;
    if ((uVar1 & 8) != 0) {
      param_1[4] = param_2[4];
      return 0;
    }
  }
  else {
    uVar2 = 0x192fa3ad;
  }
  return uVar2;
}
