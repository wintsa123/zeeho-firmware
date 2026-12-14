// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_read、avio_r8、avio_feof、avio_skip，使用字符串 "lzw minimum code size must be >= 1 "，并访问全局量 LAB_0003fd3e，根据条件分支处理。
// 名称：FUN_0003fbe0
// 地址：0x3fbe0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003fbe0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  int local_30;
  short local_2c;

  uVar10 = *(undefined4 *)(param_1 + 0x10);
  iVar12 = *(int *)(param_1 + 0xc);
  lVar13 = avio_seek(uVar10,param_2,0,0,1);
  iVar2 = avio_read(uVar10,&local_30,6);
  if (iVar2 == 6) {
    if ((local_30 == 0x38464947) && (local_2c == 0x6137)) {
      puVar5 = (undefined4 *)0x6137;
      goto LAB_0003fd3e;
    }
    puVar5 = &DAT_000b39c4;
    if ((local_30 == 0x38464947) && (local_2c == 0x6139)) goto LAB_0003fd3e;
  }
  else if (iVar2 < 0) {
    return iVar2;
  }
  avio_seek(uVar10,1,-iVar2,-iVar2 >> 0x1f,1);
  iVar2 = -0x20464f45;
  bVar1 = false;
LAB_0003fc56:
  uVar7 = (undefined4)((ulonglong)lVar13 >> 0x20);
  iVar11 = (int)lVar13;
  iVar3 = avio_r8(uVar10);
  if (iVar3 == 0x3b) {
    if ((iVar2 < 0) && (iVar2 != -0x20464f45)) {
      return iVar2;
    }
    if (*(int *)(iVar12 + 0x18) == 0) {
LAB_0003fc7c:
      if ((*(int *)(iVar12 + 0x10) < 0) ||
         (iVar2 = *(int *)(iVar12 + 0x14) + 1, *(int *)(iVar12 + 0x14) = iVar2,
         iVar2 < *(int *)(iVar12 + 0x10))) {
        iVar2 = avio_seek(uVar10,0,0,0,0);
        return iVar2;
      }
    }
    return -0x20464f45;
  }
  uVar14 = avio_feof(uVar10);
  if ((int)uVar14 == 0) {
    if (iVar3 == 0x21) goto code_r0x0003fc4c;
    if (iVar3 == 0x2c) {
      iVar2 = avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),8,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar14 = avio_r8(uVar10);
      if (((int)((uint)uVar14 << 0x18) < 0) &&
         (iVar2 = 3 << ((uint)uVar14 & 7) + 1,
         iVar2 = avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),iVar2,iVar2 >> 0x1f), iVar2 < 0))
      {
        return iVar2;
      }
      iVar2 = avio_r8(uVar10);
      if (iVar2 < 1) {
        av_log(param_1,0x10,"lzw minimum code size must be >= 1\n");
        uVar6 = extraout_r1_00;
      }
      else {
        do {
          uVar14 = avio_r8(uVar10);
          iVar2 = (int)uVar14;
          if (iVar2 == 0) {
            uVar14 = avio_seek(uVar10,1,0,0,1);
            lVar16 = avio_seek(uVar10,(int)((ulonglong)uVar14 >> 0x20),iVar11,uVar7,0);
            if (lVar16 != lVar13) {
              return -5;
            }
            iVar2 = av_get_packet(uVar10,param_2,(int)uVar14 - iVar11);
            if (iVar2 < 0) {
              return iVar2;
            }
            if (bVar1) {
              *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
            }
            uVar10 = *(undefined4 *)(iVar12 + 4);
            uVar7 = *(undefined4 *)(iVar12 + 0xc);
            *(undefined4 *)(param_2 + 0x20) = 0;
            *(undefined4 *)(param_2 + 0x30) = uVar10;
            *(undefined4 *)(iVar12 + 4) = uVar7;
            return iVar2;
          }
          uVar14 = avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),iVar2,iVar2 >> 0x1f);
          uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
        } while (-1 < (int)uVar14);
      }
    }
    else {
      av_log(param_1,0x10,"invalid block label\n");
      uVar6 = extraout_r1;
    }
    goto LAB_0003fce2;
  }
  if ((iVar2 < 0) && (iVar2 != -0x20464f45)) {
    return iVar2;
  }
  if (*(int *)(iVar12 + 0x18) != 0) {
    return -0x20464f45;
  }
  iVar2 = avio_feof(uVar10);
  if (iVar2 == 0) {
    return -0x20464f45;
  }
  goto LAB_0003fc7c;
code_r0x0003fc4c:
  uVar14 = FUN_0003faf0(param_1);
  uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  if (iVar2 < 0) {
LAB_0003fce2:
    if (!bVar1) {
      avio_seek(uVar10,uVar6,iVar11,uVar7,0);
    }
    uVar8 = 0;
    do {
      while( true ) {
        uVar4 = avio_r8(uVar10);
        uVar9 = uVar8 + 1;
        if ((uVar4 == *(byte *)((int)&DAT_000b39bc + uVar8)) ||
           (uVar4 == *(byte *)((int)&DAT_000b39c4 + uVar8))) break;
        iVar2 = avio_feof(uVar10);
        if (iVar2 != 0) {
          return -0x20464f45;
        }
        uVar8 = (uint)(uVar4 == 0x47);
      }
      iVar2 = avio_feof(uVar10);
      if (iVar2 != 0) {
        return -0x20464f45;
      }
      uVar8 = uVar9;
    } while (uVar9 != 6);
    lVar13 = avio_seek(uVar10,1,0,0,1);
    puVar5 = (undefined4 *)((ulonglong)lVar13 >> 0x20);
    lVar13 = lVar13 + -6;
LAB_0003fd3e:
    iVar2 = avio_skip(uVar10,puVar5,4,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar14 = avio_r8(uVar10);
    uVar15 = avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),2,0);
    iVar2 = (int)uVar15;
    if (iVar2 < 0) {
      return iVar2;
    }
    if (((int)((uint)uVar14 << 0x18) < 0) &&
       (iVar2 = 3 << ((uint)uVar14 & 7) + 1,
       iVar2 = avio_skip(uVar10,(int)((ulonglong)uVar15 >> 0x20),iVar2,iVar2 >> 0x1f), iVar2 < 0)) {
      return iVar2;
    }
    bVar1 = true;
  }
  goto LAB_0003fc56;
}
