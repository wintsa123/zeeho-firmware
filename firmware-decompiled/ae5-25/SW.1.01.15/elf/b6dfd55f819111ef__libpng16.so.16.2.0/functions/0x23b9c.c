// 功能：实现 png_write_info：设置、写入或发送数据；调用 png_write_info_before_PLTE、FUN_00025a20、png_error、FUN_00025f28、FUN_00025fe0，使用字符串 "Valid palette required for paletted images"，并访问全局量 LAB_00023d30，根据条件分支处理。
// 名称：png_write_info
// 地址：0x23b9c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_info(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 != 0) && (param_2 != 0)) {
    png_write_info_before_PLTE();
    if (*(int *)(param_2 + 8) << 0x1c < 0) {
      FUN_00025a20(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x14));
    }
    else if (*(char *)(param_2 + 0x19) == '\x03') {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Valid palette required for paletted images");
    }
    if (*(int *)(param_2 + 8) << 0x1b < 0) {
      if ((*(int *)(param_1 + 0x1c4) << 0xc < 0) && (*(char *)(param_2 + 0x19) == '\x03')) {
        for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_2 + 0x16); iVar4 = iVar4 + 1) {
          *(byte *)(*(int *)(param_2 + 0x9c) + iVar4) = ~*(byte *)(*(int *)(param_2 + 0x9c) + iVar4)
          ;
        }
      }
      FUN_00025f28(param_1,*(undefined4 *)(param_2 + 0x9c),param_2 + 0xa0,
                   *(undefined2 *)(param_2 + 0x16),*(undefined1 *)(param_2 + 0x19));
    }
    if (*(int *)(param_2 + 8) << 0x1a < 0) {
      FUN_00025fe0(param_1,param_2 + 0xaa,*(undefined1 *)(param_2 + 0x19));
    }
    if (*(int *)(param_2 + 8) << 0x19 < 0) {
      FUN_00026098(param_1,*(undefined4 *)(param_2 + 0xcc),*(undefined2 *)(param_2 + 0x14));
    }
    if (*(int *)(param_2 + 8) << 0x17 < 0) {
      FUN_00026368(param_1,*(undefined4 *)(param_2 + 0xb4),*(undefined4 *)(param_2 + 0xb8),
                   *(undefined1 *)(param_2 + 0xbc));
    }
    if (*(int *)(param_2 + 8) << 0x15 < 0) {
      FUN_000263b0(param_1,*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4),
                   *(undefined4 *)(param_2 + 0xd8),*(undefined1 *)(param_2 + 0xe4),
                   *(undefined1 *)(param_2 + 0xe5),*(undefined4 *)(param_2 + 0xdc),
                   *(undefined4 *)(param_2 + 0xe0));
    }
    if (*(int *)(param_2 + 8) << 0x11 < 0) {
      FUN_000264b0(param_1,*(undefined1 *)(param_2 + 0xfc),*(undefined4 *)(param_2 + 0x100),
                   *(undefined4 *)(param_2 + 0x104));
    }
    if (*(int *)(param_2 + 8) << 0x18 < 0) {
      FUN_0002651c(param_1,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                   *(undefined1 *)(param_2 + 200));
    }
    if (*(int *)(param_2 + 8) << 0x16 < 0) {
      FUN_00026564(param_1,param_2 + 0x8c);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x200;
    }
    if (*(int *)(param_2 + 8) << 0x12 < 0) {
      for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0xf8); iVar4 = iVar4 + 1) {
        FUN_00025d5c(param_1,*(int *)(param_2 + 0xf4) + iVar4 * 0x10);
      }
    }
    for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x80); iVar4 = iVar4 + 1) {
      iVar3 = iVar4 * 0x1c;
      iVar1 = *(int *)(param_2 + 0x88) + iVar3;
      iVar2 = *(int *)(*(int *)(param_2 + 0x88) + iVar3);
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          FUN_00026178(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0,0);
          *(undefined4 *)(*(int *)(param_2 + 0x88) + iVar3) = 0xfffffffe;
        }
        else if (iVar2 == -1) {
          FUN_000260f4(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0);
          goto LAB_00023d30;
        }
      }
      else {
        FUN_00026218(param_1,iVar2,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0x14),
                     *(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 8));
LAB_00023d30:
        *(undefined4 *)(*(int *)(param_2 + 0x88) + iVar3) = 0xfffffffd;
      }
    }
    if (*(int *)(param_2 + 0xf0) != 0) {
      FUN_00023964(param_1,param_2,2);
      return;
    }
  }
  return;
}
