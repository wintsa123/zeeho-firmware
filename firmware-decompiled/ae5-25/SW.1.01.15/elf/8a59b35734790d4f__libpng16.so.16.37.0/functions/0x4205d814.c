// 功能：实现 png_set_crc_action：设置、写入或发送数据；调用 png_warning，使用字符串 "Can\'t discard critical data on CRC error"，按多分支选择处理路径，读写参数对象字段。
// 名称：png_set_crc_action
// 地址：0x4205d814
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_crc_action(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  switch(param_2) {
  case 2:
    png_warning(param_1,"Can\'t discard critical data on CRC error",param_3,param_4,param_4);
  default:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffff3ff;
    break;
  case 3:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffff3ff | 0x400;
    break;
  case 4:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0xc00;
    break;
  case 5:
    break;
  }
  switch(param_3) {
  case 1:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffcff | 0x200;
    return;
  default:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffcff;
switchD_4205d846_caseD_5:
    return;
  case 3:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffcff | 0x100;
    return;
  case 4:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x300;
    return;
  case 5:
    goto switchD_4205d846_caseD_5;
  }
}
