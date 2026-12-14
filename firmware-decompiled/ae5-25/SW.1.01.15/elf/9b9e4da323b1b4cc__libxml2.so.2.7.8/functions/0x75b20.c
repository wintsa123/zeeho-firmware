// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_00075b20
// 地址：0x75b20
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00075b20(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if (uVar1 < 0x1b) {
    switch(uVar1) {
    case 2:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      return param_1[3];
    case 4:
    case 5:
    case 0xe:
      return param_1[9];
    case 6:
    case 7:
    case 8:
      return param_1[4];
    case 0xf:
      return param_1[0xd];
    case 0x10:
      return param_1[8];
    case 0x11:
    case 0x19:
      return param_1[6];
    case 0x1a:
switchD_00075b30_caseD_1a:
      return param_1[5];
    }
  }
  else if (uVar1 == 2000) goto switchD_00075b30_caseD_1a;
  return 0;
}
