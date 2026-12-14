// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002f112，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa。
// 名称：FUN_0002f104
// 地址：0x2f104
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f104(uint *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((param_3 - 0x30U & 0xff) < 10) {
    *param_1 = param_3 - 0x30U;
  }
  else {
    if (param_3 - 0x41U < 6) {
      uVar2 = param_3 - 0x37;
    }
    else {
      *param_1 = 0xff;
      if (5 < param_3 - 0x61U) goto LAB_0002f112;
      uVar2 = param_3 - 0x57;
    }
    *param_1 = uVar2;
  }
LAB_0002f112:
  if (*param_1 < param_2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}
