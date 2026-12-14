// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0x1000、0x10000。
// 名称：FUN_000bf584
// 地址：0xbf584
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined1 * FUN_000bf584(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  *param_1 = 0x26;
  param_1[1] = 0x23;
  param_1[2] = 0x78;
  if ((int)param_2 < 0x10) {
    puVar1 = param_1 + 3;
    if (param_2 == 0) {
      param_1[4] = 0x3b;
      param_1[5] = 0;
      return param_1 + 5;
    }
  }
  else if ((int)param_2 < 0x100) {
    puVar1 = param_1 + 4;
  }
  else if ((int)param_2 < 0x1000) {
    puVar1 = param_1 + 5;
  }
  else if ((int)param_2 < 0x10000) {
    puVar1 = param_1 + 6;
  }
  else if ((int)param_2 < 0x100000) {
    puVar1 = param_1 + 7;
  }
  else {
    puVar1 = param_1 + 8;
  }
  puVar2 = puVar1;
  do {
    switch(param_2 & 0xf) {
    case 1:
      *puVar2 = 0x31;
      break;
    case 2:
      *puVar2 = 0x32;
      break;
    case 3:
      *puVar2 = 0x33;
      break;
    case 4:
      *puVar2 = 0x34;
      break;
    case 5:
      *puVar2 = 0x35;
      break;
    case 6:
      *puVar2 = 0x36;
      break;
    case 7:
      *puVar2 = 0x37;
      break;
    case 8:
      *puVar2 = 0x38;
      break;
    case 9:
      *puVar2 = 0x39;
      break;
    case 10:
      *puVar2 = 0x41;
      break;
    case 0xb:
      *puVar2 = 0x42;
      break;
    case 0xc:
      *puVar2 = 0x43;
      break;
    case 0xd:
      *puVar2 = 0x44;
      break;
    case 0xe:
      *puVar2 = 0x45;
      break;
    case 0xf:
      *puVar2 = 0x46;
      break;
    default:
      *puVar2 = 0x30;
    }
    puVar2 = puVar2 + -1;
    param_2 = (int)param_2 >> 4;
  } while (param_2 != 0);
  puVar1[1] = 0x3b;
  puVar1[2] = 0;
  return puVar1 + 2;
}
