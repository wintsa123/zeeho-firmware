// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv_request_sample、avio_rl16、avio_rl32、FUN_0007c6b8、FUN_0007c668，使用字符串 "wav header size < 14"，并访问全局量 LAB_0007c78c，根据条件分支处理。
// 名称：FUN_0007c720
// 地址：0x7c720
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c720(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  if (param_3 < 0xe) {
    avpriv_request_sample(param_2,"wav header size < 14");
  }
  iVar1 = avio_rl16(param_1);
  *(undefined4 *)(param_2 + 8) = 1;
  uVar2 = avio_rl16(param_1);
  *(undefined4 *)(param_2 + 0x1a0) = uVar2;
  uVar2 = avio_rl32(param_1);
  *(undefined4 *)(param_2 + 0x19c) = uVar2;
  iVar3 = avio_rl32(param_1);
  *(int *)(param_2 + 0x48) = iVar3 << 3;
  uVar2 = avio_rl16(param_1);
  *(undefined4 *)(param_2 + 0x1b0) = uVar2;
  if (param_3 == 0xe) {
    *(undefined4 *)(param_2 + 0x318) = 8;
    if (iVar1 == 0xfffe) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
    else {
      *(int *)(param_2 + 0x34) = iVar1;
      uVar2 = FUN_0007c6b8(iVar1);
      *(undefined4 *)(param_2 + 0x30) = uVar2;
    }
  }
  else {
    uVar2 = avio_rl16(param_1);
    *(undefined4 *)(param_2 + 0x318) = uVar2;
    if (iVar1 == 0xfffe) {
      *(undefined4 *)(param_2 + 0x34) = 0;
      if (param_3 < 0x12) goto LAB_0007c78c;
      iVar1 = param_3 + -0x12;
      uVar13 = avio_rl16(param_1);
      iVar3 = (int)uVar13;
      if (iVar1 <= (int)uVar13) {
        iVar3 = iVar1;
      }
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar3);
      if (0x15 < iVar3) {
        iVar1 = avio_rl16(param_1);
        if (iVar1 != 0) {
          *(int *)(param_2 + 0x318) = iVar1;
        }
        uVar2 = avio_rl32(param_1);
        *(undefined4 *)(param_2 + 0x1c4) = 0;
        *(undefined4 *)(param_2 + 0x1c0) = uVar2;
        FUN_0007c668(param_1,&local_38);
        if (((local_34 == 0x100000) && (local_30 == 0xaa000080)) && (local_2c == 0x719b3800)) {
          *(uint *)(param_2 + 0x34) = local_38;
          uVar13 = FUN_0007c6b8(local_38,*(undefined4 *)(param_2 + 0x318));
          uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
          *(int *)(param_2 + 0x30) = (int)uVar13;
        }
        else {
          uVar13 = FUN_0007c690(&DAT_000c31a4,&local_38);
          uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
          *(int *)(param_2 + 0x30) = (int)uVar13;
          if ((int)uVar13 == 0) {
            uVar5 = local_38 >> 0x10 & 0xff;
            uVar9 = local_38 >> 8 & 0xff;
            uVar6 = local_34 >> 0x10 & 0xff;
            uVar7 = local_2c >> 8 & 0xff;
            uVar8 = local_2c >> 0x10 & 0xff;
            uVar10 = local_34 >> 8 & 0xff;
            uVar12 = local_30 >> 0x10 & 0xff;
            uVar11 = local_30 >> 8 & 0xff;
            av_log(param_2,0x18,
                   "unknown subformat:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
                   ,local_38 & 0xff,uVar9,uVar5,local_38 >> 0x18,local_34 & 0xff,uVar10,uVar6,
                   local_34 >> 0x18,local_30 & 0xff,uVar11,uVar12,local_30 >> 0x18,local_2c & 0xff,
                   uVar7,uVar8,local_2c >> 0x18,local_38 >> 0x18,uVar5,uVar9,local_38 & 0xff,uVar10,
                   local_34 & 0xff,local_34 >> 0x18,uVar6,local_30 & 0xff,uVar11,uVar12,
                   local_30 >> 0x18,local_2c & 0xff,uVar7,uVar8,local_2c >> 0x18);
            uVar2 = extraout_r1;
          }
        }
        uVar13 = CONCAT44(uVar2,iVar3 + -0x16);
        iVar1 = param_3 + -0x28;
      }
    }
    else {
      *(int *)(param_2 + 0x34) = iVar1;
      uVar2 = FUN_0007c6b8(iVar1,uVar2);
      *(undefined4 *)(param_2 + 0x30) = uVar2;
      if (param_3 < 0x12) goto LAB_0007c78c;
      iVar1 = param_3 + -0x12;
      uVar13 = avio_rl16(param_1);
      if (iVar1 <= (int)uVar13) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar1);
      }
    }
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    if (0 < iVar3) {
      av_free(*(undefined4 *)(param_2 + 0x60));
      uVar13 = FUN_0009f3ec(param_2,param_1,iVar3);
      uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 < 0) {
        return 0xfffffff4;
      }
      iVar1 = iVar1 - iVar3;
    }
    if (0 < iVar1) {
      avio_skip(param_1,uVar2,iVar1,iVar1 >> 0x1f);
    }
  }
LAB_0007c78c:
  if (*(int *)(param_2 + 0x19c) < 1) {
    av_log(0,0x10,"Invalid sample rate: %d\n",*(int *)(param_2 + 0x19c));
    uVar2 = 0xbebbb1b7;
  }
  else {
    if (*(char **)(param_2 + 0x30) == "GLIBC_2.7") {
      *(undefined4 *)(param_2 + 0x19c) = 0;
      *(undefined4 *)(param_2 + 0x1a0) = 0;
      return 0;
    }
    if (*(char **)(param_2 + 0x30) == (char *)((int)DWORD_ARRAY_00010f44 + 199)) {
      uVar4 = FUN_000ad2d8(*(undefined4 *)(param_2 + 0x48));
      uVar2 = 0;
      *(undefined4 *)(param_2 + 0x318) = uVar4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
