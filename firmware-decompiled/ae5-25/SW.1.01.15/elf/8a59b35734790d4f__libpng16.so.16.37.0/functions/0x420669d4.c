// 功能：实现 png_write_info_before_PLTE：设置、写入或发送数据；调用 png_write_sig、png_warning、FUN_42068ad8、FUN_420691a4、FUN_42068f74，使用字符串 "MNG features are not allowed in a PNG datastr…"，并访问全局量 LAB_42066a6e，根据条件分支处理。
// 名称：png_write_info_before_PLTE
// 地址：0x420669d4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_info_before_PLTE(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x1bc) & 0x400) != 0) {
    return;
  }
  png_write_sig();
  if ((*(int *)(param_1 + 0x1bc) << 0x13 < 0) && (*(int *)(param_1 + 0x39c) != 0)) {
    png_warning(param_1,"MNG features are not allowed in a PNG datastream");
    *(undefined4 *)(param_1 + 0x39c) = 0;
  }
  FUN_42068ad8(param_1,*param_2,param_2[1],*(undefined1 *)(param_2 + 6),
               *(undefined1 *)((int)param_2 + 0x19),*(undefined1 *)((int)param_2 + 0x1a),
               *(undefined1 *)((int)param_2 + 0x1b),*(undefined1 *)(param_2 + 7));
  if ((int)((uint)*(ushort *)((int)param_2 + 0x72) << 0x10) < 0) {
LAB_42066a6e:
    if (-1 < (int)(param_2[2] << 0x1e)) goto LAB_42066a74;
LAB_42066aa8:
    FUN_420691a4(param_1,param_2 + 0x25,*(undefined1 *)((int)param_2 + 0x19));
LAB_42066a4e:
    uVar2 = (uint)*(ushort *)((int)param_2 + 0x72);
    if ((int)(uVar2 << 0x10) < 0) goto LAB_42066a74;
  }
  else {
    iVar1 = param_2[2];
    if (((*(ushort *)((int)param_2 + 0x72) & 8) != 0) && (iVar1 << 0x1f < 0)) {
      FUN_42068f74(param_1,param_2[10]);
      if (*(short *)((int)param_2 + 0x72) < 0) goto LAB_42066a6e;
      iVar1 = param_2[2];
    }
    if (iVar1 << 0x13 < 0) {
      if (iVar1 << 0x14 < 0) {
        FUN_42057d2c(param_1,"profile matches sRGB but writing iCCP instead");
      }
      FUN_42068fcc(param_1,param_2[0x1d],param_2[0x1e]);
LAB_42066a48:
      if ((int)(param_2[2] << 0x1e) < 0) goto LAB_42066aa8;
      goto LAB_42066a4e;
    }
    if (iVar1 << 0x14 < 0) {
      FUN_42068f98(param_1,*(undefined2 *)(param_2 + 0x1c));
      goto LAB_42066a48;
    }
    if (iVar1 << 0x1e < 0) goto LAB_42066aa8;
    uVar2 = (uint)*(ushort *)((int)param_2 + 0x72);
  }
  if (((int)(uVar2 << 0x1b) < 0) && ((int)(param_2[2] << 0x1d) < 0)) {
    FUN_42069250(param_1,param_2 + 0xb);
  }
LAB_42066a74:
  if (param_2[0x3f] != 0) {
    FUN_420665d0(param_1,param_2 + 0x3e,param_2 + 0x3f,1);
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x400;
  return;
}
