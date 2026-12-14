// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f9ce、FUN_0001f890、png_set_bKGD、png_chunk_benign_error，使用字符串 "missing IHDR"，并访问全局量 LAB_000206da，根据条件分支处理。
// 名称：FUN_000206ac
// 地址：0x206ac
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000206ac(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  byte local_1c [2];
  ushort local_1a;
  undefined4 local_18;
  ushort local_14;

  uVar6 = *(uint *)(param_1 + 0x1bc);
  uVar4 = uVar6 & 1;
  if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((int)(uVar6 << 0x1d) < 0) {
LAB_000206da:
    FUN_0001f9ce(param_1);
    pcVar3 = "out of place";
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x29f);
    if (bVar1 == 3) {
      if (-1 < (int)(uVar6 << 0x1e)) goto LAB_000206da;
      if (param_2 != 0) goto LAB_000207d0;
    }
    else {
      if (param_2 != 0) {
LAB_000207d0:
        if (*(int *)(param_2 + 8) << 0x1a < 0) {
          FUN_0001f9ce(param_1);
          pcVar3 = "duplicate";
          goto LAB_000206e4;
        }
        if (bVar1 == 3) goto LAB_000206fc;
      }
      if ((bVar1 & 2) == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 6;
      }
    }
LAB_000206fc:
    if (uVar4 == param_3) {
      FUN_0001f890(param_1,&local_24);
      iVar2 = FUN_0001f9ce(param_1,0);
      if (iVar2 != 0) {
        return;
      }
      bVar1 = *(byte *)(param_1 + 0x29f);
      if (bVar1 == 3) {
        local_1c[0] = local_24;
        if ((param_2 == 0) || (*(ushort *)(param_2 + 0x14) == 0)) {
          local_1a = 0;
          local_18 = 0;
        }
        else {
          if ((uint)*(ushort *)(param_2 + 0x14) <= (uint)local_24) {
            pcVar3 = "invalid index";
            goto LAB_000206e4;
          }
          iVar2 = (uint)local_24 * 3;
          iVar5 = *(int *)(param_1 + 0x28c) + iVar2;
          local_1a = (ushort)*(byte *)(*(int *)(param_1 + 0x28c) + iVar2);
          local_18 = (uint)CONCAT12(*(undefined1 *)(iVar5 + 2),(ushort)*(byte *)(iVar5 + 1));
        }
        local_14 = 0;
      }
      else {
        local_1c[0] = bVar1 & 2;
        local_1a = CONCAT11(local_24,local_23);
        if ((bVar1 & 2) == 0) {
          local_18 = CONCAT22(local_1a,local_1a);
          local_14 = local_1a;
        }
        else {
          local_1c[0] = 0;
          local_14 = 0;
          local_18 = CONCAT22(CONCAT11(local_20,local_1f),CONCAT11(local_22,local_21));
        }
      }
      png_set_bKGD(param_1,param_2,local_1c);
      return;
    }
    FUN_0001f9ce(param_1);
    pcVar3 = "invalid";
  }
LAB_000206e4:
  png_chunk_benign_error(param_1,pcVar3);
  return;
}
