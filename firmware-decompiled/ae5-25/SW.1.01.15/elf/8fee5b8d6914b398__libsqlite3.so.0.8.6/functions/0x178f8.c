// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB_00017942、DAT_000842c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000178f8
// 地址：0x178f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000178f8(uint param_1,uint param_2)

{
  short sVar1;
  short sVar2;
  bool bVar3;

  if (param_2 == 0 && param_1 < 8) {
    if (param_2 == 0 && param_1 < 2) {
      return 0;
    }
    sVar2 = 0x1e;
    do {
      sVar1 = sVar2;
      bVar3 = CARRY4(param_1,param_1);
      param_1 = param_1 * 2;
      param_2 = param_2 * 2 + (uint)bVar3;
      sVar2 = sVar1 + -10;
    } while (param_2 == 0 && param_1 < 8);
    sVar1 = sVar1 + -10;
  }
  else {
    if (param_2 == 0 && param_1 < 0x100) {
      if (param_2 == 0 && param_1 < 0x10) {
        sVar1 = 0x1e;
        goto LAB_00017942;
      }
      sVar2 = 0x28;
    }
    else {
      sVar2 = 0x28;
      do {
        sVar2 = sVar2 + 0x28;
        param_1 = param_1 >> 4 | param_2 << 0x1c;
        param_2 = param_2 >> 4;
      } while (param_2 != 0 || 0xff < param_1);
    }
    do {
      sVar1 = sVar2;
      param_1 = param_1 >> 1 | param_2 << 0x1f;
      param_2 = param_2 >> 1;
      sVar2 = sVar1 + 10;
    } while (param_2 != 0 || 0xf < param_1);
  }
LAB_00017942:
  return (int)(short)(sVar1 + *(short *)(&DAT_000842c0 + (param_1 & 7) * 2));
}
