// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00054b4a、LAB_00054b68，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00054af4
// 地址：0x54af4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00054af4(undefined4 *param_1,char *param_2,undefined4 param_3,uint param_4)

{
  switch(param_3) {
  case 4:
  case 5:
  case 6:
    if (param_4 < 5) {
      if (2 < param_4) {
        param_4 = param_4 - 3;
        goto LAB_00054b4a;
      }
    }
    else if (param_4 == 5) goto LAB_00054b68;
    break;
  case 7:
    if (param_4 < 7) {
      if (param_4 < 5) {
        if (param_4 - 3 < 2) {
          *param_1 = 1;
          *param_2 = (char)param_4;
        }
        return;
      }
      param_4 = param_4 - 5;
LAB_00054b4a:
      *param_1 = 3;
      *param_2 = (char)param_4;
      return;
    }
    if (param_4 == 7) goto LAB_00054b68;
    break;
  default:
    *param_1 = 0;
    return;
  case 0xb:
    if (param_4 < 6) {
LAB_00054b58:
      *param_1 = 3;
      *param_2 = (char)param_4 + -3;
      return;
    }
    goto LAB_00054b68;
  case 0xc:
    if (param_4 < 7) goto LAB_00054b58;
LAB_00054b68:
    *param_1 = 4;
    *param_2 = '\0';
    return;
  case 0xe:
    if (param_4 == 5) goto LAB_00054b68;
    if (param_4 < 6) {
      param_4 = param_4 - 3;
      if (param_4 < 2) goto LAB_00054b4a;
    }
    else if (param_4 - 6 < 2) {
      *param_1 = 0x11;
      *param_2 = (char)(param_4 - 6);
    }
  }
  return;
}
