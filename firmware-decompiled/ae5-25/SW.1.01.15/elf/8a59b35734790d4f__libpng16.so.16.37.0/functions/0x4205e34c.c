// 功能：实现 png_set_rgb_to_gray_fixed：设置、写入或发送数据；调用 FUN_4205d740、png_error、FUN_42057d2c，使用字符串 "invalid error action to rgb_to_gray"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_rgb_to_gray_fixed
// 地址：0x4205e34c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_rgb_to_gray_fixed(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_4205d740(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    if (param_2 == 2) {
      uVar2 = *(uint *)(param_1 + 0x1c4) | 0x400000;
      *(uint *)(param_1 + 0x1c4) = uVar2;
    }
    else if (param_2 == 3) {
      uVar2 = *(uint *)(param_1 + 0x1c4) | 0x200000;
      *(uint *)(param_1 + 0x1c4) = uVar2;
    }
    else {
      if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"invalid error action to rgb_to_gray");
      }
      uVar2 = *(uint *)(param_1 + 0x1c4) | 0x600000;
      *(uint *)(param_1 + 0x1c4) = uVar2;
    }
    if (*(char *)(param_1 + 0x297) == '\x03') {
      *(uint *)(param_1 + 0x1c4) = uVar2 | 0x1000;
    }
    if (-1 < (int)param_4 && -1 < (int)param_3) {
      if ((int)(param_3 + param_4) < 0x186a1) {
        *(undefined1 *)(param_1 + 0x391) = 1;
        *(short *)(param_1 + 0x392) = (short)(((param_3 & 0x1ffff) << 10) / 0xc35);
        *(short *)(param_1 + 0x394) = (short)(((param_4 & 0x1ffff) << 10) / 0xc35);
        return;
      }
      FUN_42057d2c(param_1,"ignoring out of range rgb_to_gray coefficients");
    }
    if ((*(short *)(param_1 + 0x392) == 0) && (*(short *)(param_1 + 0x394) == 0)) {
      *(undefined2 *)(param_1 + 0x392) = 0x1b38;
      *(undefined2 *)(param_1 + 0x394) = 0x5b8a;
    }
  }
  return;
}
