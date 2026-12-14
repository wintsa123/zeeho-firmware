// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_bKGD，使用字符串 "missing IHDR"，并访问全局量 LAB_42062be8，根据条件分支处理。
// 名称：FUN_42062b54
// 地址：0x42062b54
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42062b54(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  char local_28;
  undefined1 local_27;
  byte local_24 [2];
  ushort local_22;
  undefined4 local_20;
  ushort local_1c;

  uVar5 = *(uint *)(param_1 + 0x1bc);
  uVar2 = uVar5 & 1;
  if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((int)(uVar5 << 0x1d) < 0) {
LAB_42062be8:
    FUN_420617cc(param_1);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if (*(byte *)(param_1 + 0x297) == 3) {
    if (-1 < (int)(uVar5 << 0x1e)) goto LAB_42062be8;
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1a < 0)) goto LAB_42062c06;
  }
  else {
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1a < 0)) {
LAB_42062c06:
      FUN_420617cc(param_1);
      png_chunk_benign_error(param_1,"duplicate");
      return;
    }
    if ((*(byte *)(param_1 + 0x297) & 2) == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 6;
    }
  }
  if (uVar2 == param_3) {
    FUN_42061734(param_1,&local_2c);
    iVar1 = FUN_420617cc(param_1,0);
    if (iVar1 == 0) {
      if (*(byte *)(param_1 + 0x297) == 3) {
        local_24[0] = local_2c;
        if ((param_2 == 0) || (*(ushort *)(param_2 + 0x14) == 0)) {
          local_22 = 0;
          local_20 = 0;
        }
        else {
          if ((uint)*(ushort *)(param_2 + 0x14) <= (uint)local_2c) {
            png_chunk_benign_error(param_1,"invalid index");
            return;
          }
          iVar1 = (uint)local_2c * 3;
          iVar3 = *(int *)(param_1 + 0x284) + iVar1;
          local_22 = (ushort)*(byte *)(*(int *)(param_1 + 0x284) + iVar1);
          local_20 = (uint)CONCAT12(*(undefined1 *)(iVar3 + 2),(ushort)*(byte *)(iVar3 + 1));
        }
        local_1c = 0;
      }
      else if ((int)((uint)*(byte *)(param_1 + 0x297) << 0x1e) < 0) {
        uVar4 = (ushort)local_2c;
        if (*(byte *)(param_1 + 0x298) < 9) {
          if ((local_2c != 0 || local_2a != 0) || local_28 != '\0') {
            png_chunk_benign_error(param_1,"invalid color");
            return;
          }
          uVar4 = 0;
          uVar6 = 0;
          local_28 = '\0';
        }
        else {
          uVar6 = (ushort)local_2a;
        }
        local_22 = (ushort)local_2b + uVar4 * 0x100;
        local_24[0] = 0;
        local_1c = 0;
        local_20 = CONCAT22(CONCAT11(local_28,local_27),(ushort)local_29 + uVar6 * 0x100);
      }
      else {
        if ((*(byte *)(param_1 + 0x298) < 9) &&
           ((local_2c != 0 || (local_2b >> (uint)*(byte *)(param_1 + 0x298) != 0)))) {
          png_chunk_benign_error(param_1,"invalid gray level");
          return;
        }
        local_22 = CONCAT11(local_2c,local_2b);
        local_24[0] = 0;
        local_20 = CONCAT22(local_22,local_22);
        local_1c = local_22;
      }
      png_set_bKGD(param_1,param_2,local_24);
      return;
    }
  }
  else {
    FUN_420617cc(param_1);
    png_chunk_benign_error(param_1,"invalid");
  }
  return;
}
