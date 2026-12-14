// 功能：实现 png_set_gamma_fixed：设置、写入或发送数据；调用 FUN_0001bd28、png_error，使用字符串 "invalid file gamma in png_set_gamma"，并访问全局量 LAB_0001c682，根据条件分支处理。
// 名称：png_set_gamma_fixed
// 地址：0x1c60e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_gamma_fixed(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_0001bd28(param_1,0);
  if (iVar1 != 0) {
    if ((param_2 == -1) || (param_2 == -100000)) {
      param_2 = 220000;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x1000;
    }
    else if (param_2 == -2) {
      param_2 = 0x250ac;
    }
    else if (param_2 == -50000) {
      param_2 = 0x250ac;
    }
    if ((param_3 == -1) || (param_3 == -100000)) {
      param_3 = 0xb18f;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x1000;
    }
    else if ((param_3 == -2) || (param_3 == -50000)) {
      param_3 = 0x10175;
    }
    else if (param_3 < 1) {
      pcVar2 = "invalid file gamma in png_set_gamma";
      goto LAB_0001c682;
    }
    if (param_2 < 1) {
      pcVar2 = "invalid screen gamma in png_set_gamma";
LAB_0001c682:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar2);
    }
    *(int *)(param_1 + 0x424) = param_3;
    *(int *)(param_1 + 0x2d4) = param_2;
    *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
  }
  return;
}
