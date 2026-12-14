// 功能：实现 png_write_end：设置、写入或发送数据；调用 png_error、png_benign_error、FUN_42069ac4、FUN_42069688、FUN_420695cc，使用字符串 "No IDATs written into file"，并访问全局量 LAB_42066dea，根据条件分支处理。
// 名称：png_write_end
// 地址：0x42066d54
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_end(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_lr;

  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1d) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"No IDATs written into file");
  }
  if ((int)(uint)*(ushort *)(param_1 + 0x288) < *(int *)(param_1 + 0x28c)) {
    png_benign_error(param_1,"Wrote palette index exceeding num_palette");
  }
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 8) << 0x16 < 0) && (-1 < *(int *)(param_1 + 0x1bc) << 0x16)) {
      FUN_42069ac4(param_1,param_2 + 0x8c);
    }
    iVar3 = *(int *)(param_2 + 0x80);
    if (0 < iVar3) {
      iVar4 = 0;
      iVar2 = *(int *)(param_2 + 0x88);
      iVar5 = 0;
      do {
        while( true ) {
          iVar1 = *(int *)(iVar2 + iVar4);
          iVar6 = iVar2 + iVar4;
          if (iVar1 < 1) break;
          iVar5 = iVar5 + 1;
          FUN_42069688(param_1,iVar1,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 0x14),
                       *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 8));
          iVar2 = *(int *)(param_2 + 0x88);
          iVar3 = *(int *)(param_2 + 0x80);
          if (*(int *)(iVar2 + iVar4) == -1) {
            *(undefined4 *)(iVar2 + iVar4) = 0xfffffffd;
          }
          else {
            *(undefined4 *)(iVar2 + iVar4) = 0xfffffffe;
          }
          iVar4 = iVar4 + 0x1c;
          if (iVar3 <= iVar5) goto LAB_42066dea;
        }
        if (iVar1 == 0) {
          FUN_420695cc(param_1,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),0);
          iVar2 = *(int *)(param_2 + 0x88);
          iVar3 = *(int *)(param_2 + 0x80);
          *(undefined4 *)(iVar2 + iVar4) = 0xfffffffe;
        }
        else if (iVar1 == -1) {
          FUN_42069528(param_1,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),0);
          iVar2 = *(int *)(param_2 + 0x88);
          iVar3 = *(int *)(param_2 + 0x80);
          *(undefined4 *)(iVar2 + iVar4) = 0xfffffffd;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar5 < iVar3);
    }
LAB_42066dea:
    if (*(int *)(param_2 + 8) << 0xf < 0) {
      FUN_42069488(param_1,*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xcc));
      iVar3 = *(int *)(param_2 + 0xfc);
    }
    else {
      iVar3 = *(int *)(param_2 + 0xfc);
    }
    if (iVar3 != 0) {
      FUN_420665d0(param_1,param_2 + 0xf8,param_2 + 0xfc,8);
    }
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
  FUN_42068a74(param_1,0x49454e44,0,0,unaff_r4,unaff_lr);
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x10;
  return;
}
