// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x8000、0x1a39、0x34b2，返回处理结果。
// 名称：FUN_0001ad40
// 地址：0x1ad40
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001ad40(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;

  param_1 = param_1 + -0x8000;
  sVar2 = (short)((int)param_1 * (int)(short)((short)(param_1 * 0x1a39 >> 0xf) + -0x34b2) >> 0xf) +
          0x5c05;
  iVar3 = (int)sVar2 * (int)sVar2 >> 0xf;
  sVar1 = (short)(((iVar3 + ((int)(short)iVar3 * (int)param_1 >> 0xf) + -0x4000) * 0x20000 >> 0x11)
                 << 1);
  return (int)(short)((short)((int)sVar2 *
                              (int)(short)((int)sVar1 *
                                           (int)(short)((short)(sVar1 * 0x3000 >> 0xf) + -0x4000) >>
                                          0xf) >> 0xf) + sVar2);
}
