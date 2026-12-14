// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055548，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a674
// 地址：0x2a674
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_0002a674(uint param_1,uint param_2,int param_3,undefined4 *param_4,uint *param_5,
                 uint *param_6)

{
  undefined4 uVar1;

  DAT_00055548 = DAT_00055548 + 1;
  if (param_4 != (undefined4 *)0x0) {
    uVar1 = 1;
    if ((param_3 != 1) && (uVar1 = 0, param_1 != 0 || param_2 != 0)) {
      if (param_1 == 0x55 && param_2 == 0x55) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        if ((param_1 != 0xaa || param_2 != 0xaa) && (uVar1 = 0, (param_1 & param_2) != 0xff)) {
          if (((param_1 ^ param_1 >> 2 | param_2 ^ param_2 >> 2) & 0x33) == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
        }
      }
    }
    *param_4 = uVar1;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)(((param_1 ^ param_1 >> 4 | param_2 ^ param_2 >> 4) & 0xf) != 0);
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = (uint)(((param_1 ^ param_1 >> 1 | param_2 ^ param_2 >> 1) & 0x55) != 0);
  }
  DAT_00055548 = DAT_00055548 + 1;
  return;
}
