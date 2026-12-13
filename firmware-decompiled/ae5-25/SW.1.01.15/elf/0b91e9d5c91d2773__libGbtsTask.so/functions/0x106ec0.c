// 功能：处理 BslDataInd。
// 名称：handleBslDataInd
// 地址：0x106ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010798e) */

void handleBslDataInd(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  if (*(ushort *)(param_1 + 0x12) < 0x7f3) {
    DAT_0047a884 = *(undefined4 *)(param_1 + 6);
    DAT_0047a88a = *(undefined4 *)(param_1 + 0xc);
    DAT_0047a888 = *(undefined2 *)(param_1 + 10);
    DAT_0047a88e = *(undefined2 *)(param_1 + 0x10);
    DAT_0047a890 = CONCAT11((char)*(undefined2 *)(param_1 + 4),
                            (char)((ushort)*(undefined2 *)(param_1 + 4) >> 8));
    memcpy(&DAT_0047a892,*(void **)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x12));
    if (*(char *)(panAppInstData + 0x22) == '\x01') {
      iVar2 = get_time_s();
      if (DAT_0047b084 == 0) {
        uVar5 = (uint)*(ushort *)(param_1 + 0x12);
        DAT_0047b088 = DAT_0047b088 + uVar5;
        DAT_0047b084 = iVar2;
      }
      else {
        uVar5 = (uint)*(ushort *)(param_1 + 0x12);
        DAT_0047b088 = DAT_0047b088 + uVar5;
        if (0 < iVar2 - DAT_0047b084) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            uVar5 = (uint)*(ushort *)(param_1 + 0x12);
            uVar4 = __aeabi_idiv(DAT_0047b088,iVar2 - DAT_0047b084);
            __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","pan_rev",uVar4,uVar5);
          }
          uVar5 = (uint)*(ushort *)(param_1 + 0x12);
          DAT_0047b088 = 0;
          DAT_0047b084 = iVar2;
        }
      }
      if (iVar1 == __stack_chk_guard) {
        if (10 < uVar5 + 0xe) {
          g_tun_data = 1;
        }
        write(DAT_0046d4cc,&DAT_0047a884,uVar5 + 0xe);
        return;
      }
      goto LAB_00106ffc;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"----->pan rev data too long");
        return;
      }
      goto LAB_00106ffc;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00106ffc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
