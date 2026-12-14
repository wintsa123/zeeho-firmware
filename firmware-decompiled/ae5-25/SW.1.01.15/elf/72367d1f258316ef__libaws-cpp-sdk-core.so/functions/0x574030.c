// 功能：打印 cJSON 数字：非有限值输出 null，整数且可精确表示时用 %d，否则用 %.15g 并校验往返精度，失败改用 %.17g，替换本地小数点为点并写入缓冲
// 名称：FUN_00574030
// 地址：0x574030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00574140 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00574030(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  double dVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  char local_3c [4];
  undefined8 local_38;
  undefined6 uStack_30;
  undefined2 local_2a;
  undefined6 uStack_28;
  char local_21;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;
  uint local_10;
  uint local_c;

  local_14 = 0;
  local_20 = *(undefined4 *)(param_3 + 0x18);
  uStack_1c = *(undefined4 *)(param_3 + 0x1c);
  local_c = 0;
  local_10 = 0;
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_38 = 0;
  uStack_30 = 0;
  local_2a = 0;
  uStack_28 = 0;
  local_21 = FUN_00573b1c();
  local_48 = 0;
  uStack_44 = 0;
  if (param_4 == 0) {
    return 0;
  }
  if (!NAN((double)CONCAT44(uStack_1c,local_20)) && !NAN((double)CONCAT44(uStack_1c,local_20))) {
    dVar5 = ABS((double)CONCAT44(uStack_1c,local_20));
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar5 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar5 == 1.79769313486232e+308) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar5)) {
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_3 + 0x14),(byte)(uVar1 >> 0x16) & 3)
      ;
      if ((double)CONCAT44(uStack_1c,local_20) == dVar5) {
        local_c = snprintf(local_3c,0x1a,"%d",*(undefined4 *)(param_3 + 0x14));
      }
      else {
        local_c = snprintf(local_3c,0x1a,"%1.15g",(double)CONCAT44(uStack_1c,local_20));
        iVar3 = __isoc99_sscanf(local_3c,&DAT_00646364,&local_48);
        if ((iVar3 != 1) || (iVar3 = FUN_00573fb2(local_48,param_2,local_20), iVar3 == 0)) {
          local_c = snprintf(local_3c,0x1a,"%1.17g",(double)CONCAT44(uStack_1c,local_20));
        }
      }
      goto LAB_00574164;
    }
  }
  local_c = snprintf(local_3c,0x1a,"null");
LAB_00574164:
  if (((int)local_c < 0) || (0x19 < (int)local_c)) {
    uVar4 = 0;
  }
  else {
    local_14 = FUN_00573e3c(param_4,local_c + 1);
    if (local_14 == 0) {
      uVar4 = 0;
    }
    else {
      for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
        if (local_21 == local_3c[local_10]) {
          *(undefined1 *)(local_10 + local_14) = 0x2e;
        }
        else {
          *(char *)(local_10 + local_14) = local_3c[local_10];
        }
      }
      *(undefined1 *)(local_10 + local_14) = 0;
      *(uint *)(param_4 + 8) = *(int *)(param_4 + 8) + local_c;
      uVar4 = 1;
    }
  }
  return uVar4;
}
