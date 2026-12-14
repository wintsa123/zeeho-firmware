// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x40000000，返回处理结果。
// 名称：FUN_001a5410
// 地址：0x1a5410
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001a5410(uint *param_1,uint param_2)

{
  bool bVar1;

  param_2 = param_2 & param_1[2] & *param_1;
  if ((int)(param_2 << 0x1d) < 0) {
    param_1[1] = 4;
    param_1[2] = 0;
    return true;
  }
  if ((int)(param_2 << 0x19) < 0) {
    bVar1 = true;
    param_1[1] = 0x40;
  }
  else {
    if ((int)(param_2 << 0x1e) < 0) {
      param_1[1] = 2;
      param_1[2] = 0;
      return true;
    }
    if ((int)(param_2 << 0x1c) < 0) {
      bVar1 = true;
      param_1[1] = 8;
    }
    else if ((int)(param_2 << 0x1a) < 0) {
      bVar1 = true;
      param_1[1] = 0x20;
    }
    else {
      bVar1 = (param_2 & 1) != 0;
      if (bVar1) {
        param_1[1] = 1;
      }
      else {
        param_1[1] = 0x40000000;
      }
    }
  }
  param_1[2] = 0;
  return bVar1;
}
