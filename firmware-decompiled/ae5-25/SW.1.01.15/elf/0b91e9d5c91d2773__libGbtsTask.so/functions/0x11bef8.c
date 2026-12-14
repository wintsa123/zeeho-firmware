// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrSbcInitDecoder、CsrSbcCalcBitPool，使用字符串 "%s current:%d playing:%d ignore"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0011bef8
// 地址：0x11bef8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0011bef8(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint in_fpscr;
  uint uVar9;
  double dVar10;
  double dVar11;
  int local_2c;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  iVar6 = *param_1;
  local_24 = __stack_chk_guard;
  if (iVar6 != 0) {
    if (*(byte *)(Av2Instance + 0x11) < 3) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"%s current:%d playing:%d ignore","sbc_open",
                            *(undefined1 *)(Av2Instance + 0x10),*(undefined1 *)(Av2Instance + 0x11))
        ;
      }
      uVar5 = 1;
      goto LAB_0011c048;
    }
    *(undefined1 *)(Av2Instance + 0x11) = *(undefined1 *)(Av2Instance + 0x10);
    *(undefined1 *)(iVar6 + 0x30) = 1;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"filter_sbc: open %d",*(undefined1 *)(Av2Instance + 0x10))
      ;
    }
    if ((int)((uint)*(byte *)(*(int *)(iVar6 + 0x2c) + 4) << 0x1c) < 0) {
      CsrSbcInitDecoder(*(undefined4 *)(iVar6 + 8));
    }
    uVar4 = CsrSbcCalcBitPool(&uStack_26,&uStack_25,*(undefined1 *)(iVar6 + 4),
                              *(undefined2 *)(iVar6 + 0xc),*(undefined1 *)(iVar6 + 0xe),
                              *(undefined1 *)(iVar6 + 0xf),targetBitrate);
    bVar1 = *(byte *)(iVar6 + 0x12);
    *(char *)(iVar6 + 0x10) = (char)uVar4;
    if (bVar1 < uVar4) {
      *(byte *)(iVar6 + 0x10) = bVar1;
      uVar4 = (uint)bVar1;
    }
    local_2c = CsrSbcConfig(*(undefined4 *)(iVar6 + 8),*(undefined1 *)(iVar6 + 4),
                            *(undefined1 *)(iVar6 + 5),*(undefined2 *)(iVar6 + 0xc),
                            *(undefined1 *)(iVar6 + 0xe),*(undefined1 *)(iVar6 + 0xf),uVar4);
    *(short *)(iVar6 + 0x16) = (short)local_2c;
    if (local_2c != 0) {
      uVar8 = (uint)*(ushort *)(iVar6 + 0x1e);
      __aeabi_idivmod(uVar8 - 0xe,local_2c);
      dVar11 = (double)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = (double)VectorSignedToFloat(extraout_r1,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = dVar10 / dVar11;
      uVar4 = in_fpscr & 0xfffffff | (uint)(dVar10 < 0.9) << 0x1f | (uint)(dVar10 == 0.9) << 0x1e;
      uVar9 = uVar4 | (uint)NAN(dVar10) << 0x1c;
      bVar1 = (byte)(uVar4 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
        do {
          if (*(byte *)(iVar6 + 0x10) <= *(byte *)(iVar6 + 0x11)) break;
          cVar7 = *(byte *)(iVar6 + 0x10) - 1;
          *(char *)(iVar6 + 0x10) = cVar7;
          local_2c = CsrSbcConfig(*(undefined4 *)(iVar6 + 8),*(undefined1 *)(iVar6 + 4),
                                  *(undefined1 *)(iVar6 + 5),*(undefined2 *)(iVar6 + 0xc),
                                  *(undefined1 *)(iVar6 + 0xe),*(undefined1 *)(iVar6 + 0xf),cVar7);
          uVar8 = (uint)*(ushort *)(iVar6 + 0x1e);
          *(short *)(iVar6 + 0x16) = (short)local_2c;
          __aeabi_idivmod(uVar8 - 0xe,local_2c);
          dVar11 = (double)VectorSignedToFloat(local_2c,(byte)(uVar9 >> 0x16) & 3);
          dVar10 = (double)VectorSignedToFloat(extraout_r1_00,(byte)(uVar9 >> 0x16) & 3);
          dVar10 = dVar10 / dVar11;
          uVar4 = uVar9 & 0xfffffff | (uint)(dVar10 < 0.9) << 0x1f | (uint)(dVar10 == 0.9) << 0x1e;
          uVar9 = uVar4 | (uint)NAN(dVar10) << 0x1c;
          bVar1 = (byte)(uVar4 >> 0x18);
        } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1));
      }
      uVar2 = __aeabi_idiv(uVar8 - 0xd,local_2c);
      *(undefined2 *)(iVar6 + 0x1a) = uVar2;
      *(ushort *)(iVar6 + 0x1c) =
           (ushort)*(byte *)(iVar6 + 0x18) * (ushort)*(byte *)(iVar6 + 0xe) *
           (ushort)*(byte *)(iVar6 + 0xf) * 2;
      iVar3 = ap_is_a2dp_over_socket();
      if (iVar3 == 0) {
        gbts_a2dp_player_start(*(undefined2 *)(iVar6 + 0xc),2,0x10);
        uVar5 = 1;
      }
      else {
        goc_socket_pcm_open(*(undefined2 *)(iVar6 + 0xc),2,0x10);
        uVar5 = 1;
      }
      goto LAB_0011c048;
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"%s invalid framesize\n","sbc_open");
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"filter_sbc: invalid framesize\n");
    }
  }
  uVar5 = 0;
LAB_0011c048:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
