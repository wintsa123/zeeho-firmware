// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055540，读写参数对象字段。
// 名称：FUN_00028e68
// 地址：0x28e68
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00028e68(int param_1,int param_2,int param_3,char *param_4,char *param_5,char *param_6)

{
  DAT_00055540 = DAT_00055540 + 2;
  *param_4 = (char)((uint)((short)param_3 * 0x19 + (short)param_1 * 0x42 + param_2 * 0x81 + 0x80) >>
                   8) + '\x10';
  *param_5 = (char)((uint)((short)param_3 * 0x70 + param_1 * -0x26 + param_2 * -0x4a + 0x80) >> 8) +
             -0x80;
  *param_6 = (char)((uint)((short)param_1 * 0x70 + param_2 * -0x5e + param_3 * -0x12 + 0x80) >> 8) +
             -0x80;
  return;
}
