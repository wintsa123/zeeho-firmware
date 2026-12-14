// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c5526
// 地址：0xc5526
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c5526(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;

  if (param_2 == 0x50) {
    uVar1 = 0x10;
  }
  else if (param_2 < 0x51) {
    if (param_2 == 0x14) {
      uVar1 = 2;
    }
    else if (param_2 == 0x28) {
      uVar1 = 0;
      if (param_4 != 0) {
        if (param_3 == 0) {
          uVar1 = 8;
        }
        else {
          uVar1 = 4;
        }
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_2 == 0xa0) {
    uVar1 = 0x20;
  }
  else {
    uVar1 = 0;
  }
  return (uVar1 & ~*(uint *)(param_1 + 0xc)) == 0;
}
