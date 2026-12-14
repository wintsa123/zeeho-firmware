// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrTimeGet、VectorSignedToFloat，使用字符串 "%s operation of object: \'%s\' completed. "，并访问全局量 DAT_00300088，根据条件分支处理。
// 名称：FUN_000fca34
// 地址：0xfca34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fca34(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;

  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 2;
  iVar3 = __stack_chk_guard;
  if (param_2 != 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      if (*(char *)(param_1 + 0x1c) == '\0') {
        puVar6 = &DAT_00300088;
      }
      else {
        puVar6 = &DAT_00300084;
      }
      __android_log_print(6,&DAT_002fd634,"%s operation of object: \'%s\' completed.\n\n",puVar6,
                          *(undefined4 *)(param_1 + 0x18));
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"Total transfer size : %d bytes\n",
                          *(undefined4 *)(param_1 + 0x4c));
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      iVar5 = CsrTimeGet(0);
      iVar5 = iVar5 - *(int *)(param_1 + 0x5c);
      dVar7 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      __android_log_print(6,&DAT_002fd634,"Transfer time       : %f s\n",iVar5,dVar7 / 1000000.0);
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      iVar5 = CsrTimeGet(0);
      dVar7 = (double)VectorSignedToFloat(iVar5 - *(int *)(param_1 + 0x5c),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar7 < 1.0) << 0x1f | (uint)(dVar7 == 1.0) << 0x1e;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar7)) {
        dVar7 = 0.0;
      }
      else {
        dVar8 = (double)VectorUnsignedToFloat
                                  (*(undefined4 *)(param_1 + 0x48),(byte)(uVar1 >> 0x16) & 3);
        dVar7 = (dVar8 / (dVar7 / 1000000.0)) * 0.0009765625;
      }
      __android_log_print(6,&DAT_002fd634,"Transfer speed      : %f kB/s\n",*(int *)(param_1 + 0x5c)
                          ,dVar7);
    }
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    CsrBtFclose();
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar4 = CsrTimeGet(0);
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
