// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 LAB_002b4004，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_002b3fb8
// 地址：0x2b3fb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4066) */

void FUN_002b3fb8(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;

  puVar1 = param_1 + param_2;
  if (param_2 != 3) {
    if (param_2 != 4) {
      if (param_2 != 2) {
        return;
      }
      goto LAB_002b4004;
    }
    if (0x3f < (puVar1[-1] ^ 0x80)) {
      return;
    }
    puVar1 = param_1 + 3;
  }
  if (0x3f < (puVar1[-1] ^ 0x80)) {
    return;
  }
  puVar1 = puVar1 + -1;
LAB_002b4004:
  if ((byte)puVar1[-1] < 0xc0) {
    switch(*param_1) {
    case 0xe0:
      break;
    default:
      break;
    case 0xed:
      break;
    case 0xf0:
      break;
    case 0xf4:
    }
  }
  return;
}
