// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x40000000，返回处理结果。
// 名称：FUN_0002d270
// 地址：0x2d270
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0002d270(uint *param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  param_2 = param_2 & param_1[2] & *param_1;
  if ((int)(param_2 << 0x1d) < 0) {
    bVar2 = true;
    param_1[1] = 4;
  }
  else {
    if ((int)(param_2 << 0x19) < 0) {
      param_1[1] = 0x40;
      param_1[2] = 0;
      return true;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      param_1[1] = 2;
      param_1[2] = 0;
      return true;
    }
    if ((int)(param_2 << 0x1c) < 0) {
      bVar2 = true;
      param_1[1] = 8;
    }
    else if ((int)(param_2 << 0x1a) < 0) {
      bVar2 = true;
      param_1[1] = 0x20;
    }
    else if ((int)(param_2 << 0x1f) < 0) {
      bVar2 = true;
      param_1[1] = 1;
    }
    else {
      bVar2 = (param_2 & 0x80) != 0;
      if (bVar2) {
        uVar1 = 0x80;
      }
      else {
        uVar1 = 0x40000000;
      }
      param_1[1] = uVar1;
    }
  }
  param_1[2] = 0;
  return bVar2;
}
