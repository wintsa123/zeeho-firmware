// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f9ce、FUN_0001f50c、png_chunk_benign_error、FUN_0001f890，使用字符串 "missing IHDR"，并访问全局量 LAB_00020c34，根据条件分支处理。
// 名称：FUN_00020c0c
// 地址：0x20c0c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00020c0c(int param_1,int param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint local_28;
  uint local_24;

  iVar5 = *(int *)(param_1 + 0x1bc);
  local_28 = param_3;
  local_24 = param_4;
  if (-1 < iVar5 << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (iVar5 << 0x1d < 0) {
    FUN_0001f9ce(param_1,param_3);
    pcVar4 = "out of place";
  }
  else if ((param_2 == 0) || (iVar5 = *(int *)(param_2 + 8) << 0x11, -1 < iVar5)) {
    if (param_3 < 4) {
      FUN_0001f9ce(param_1,param_3);
      pcVar4 = "invalid";
    }
    else {
      pbVar2 = (byte *)FUN_0001f50c(param_1,param_3 + 1,2,iVar5,param_1,param_2);
      if (pbVar2 == (byte *)0x0) {
        png_chunk_benign_error(param_1,"out of memory");
        FUN_0001f9ce(param_1,param_3);
        return;
      }
      FUN_0001f890(param_1,pbVar2,param_3);
      pbVar2[param_3] = 0;
      uVar3 = FUN_0001f9ce(param_1);
      if (uVar3 != 0) {
        return;
      }
      if (*pbVar2 - 1 < 2) {
        local_28 = 1;
        local_24 = uVar3;
        iVar5 = FUN_00015a2c(pbVar2,param_3,&local_24,&local_28);
        if ((iVar5 != 0) && (local_28 < param_3)) {
          uVar3 = local_28 + 1;
          pbVar1 = pbVar2 + local_28;
          local_28 = uVar3;
          if (*pbVar1 == 0) {
            if ((local_24 & 0x188) == 0x108) {
              local_24 = (uint)*pbVar1;
              iVar5 = FUN_00015a2c(pbVar2,param_3,&local_24,&local_28);
              if ((iVar5 == 0) || (local_28 != param_3)) {
                pcVar4 = "bad height format";
              }
              else {
                if ((local_24 & 0x188) == 0x108) {
                  png_set_sCAL_s(param_1,param_2,*pbVar2,pbVar2 + 1,pbVar2 + uVar3);
                  return;
                }
                pcVar4 = "non-positive height";
              }
            }
            else {
              pcVar4 = "non-positive width";
            }
            goto LAB_00020c34;
          }
        }
        pcVar4 = "bad width format";
      }
      else {
        pcVar4 = "invalid unit";
      }
    }
  }
  else {
    FUN_0001f9ce(param_1,param_3);
    pcVar4 = "duplicate";
  }
LAB_00020c34:
  png_chunk_benign_error(param_1,pcVar4);
  return;
}
