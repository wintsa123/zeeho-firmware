// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_get_module、CsrPmemAlloc、sdp_uint16_w、sdp_uint32_w、memcpy，操作全局量 DAT_0047f2ec、DAT_0047f312，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002557fc
// 地址：0x2557fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002557fc(uint param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f2ec == '\0') {
    iVar3 = ap_get_module();
    if (iVar3 - 0x8701U < 4) {
      DAT_0047f312 = 0;
      DAT_0047f314 = 0x180a;
      DAT_0047f316 = 1;
      uVar5 = 0;
      goto LAB_00255854;
    }
  }
  else {
    uVar4 = (param_1 + (byte)DAT_0047f31c & 0xff) +
            (uint)(ushort)((ushort)DAT_0047f2f4 + DAT_0047f2ee) & 0xffff;
    if ((DAT_0047f334 < uVar4) || (DAT_0047f336 < uVar4)) {
      uVar5 = 0;
      DAT_0047f314 = 0x180e;
      DAT_0047f316 = 1;
      DAT_0047f312 = 0;
      goto LAB_00255854;
    }
    uVar4 = (uint)(ushort)((ushort)DAT_0047f2f4 + DAT_0047f2ee) + (uint)(byte)DAT_0047f31c +
            (param_1 & 0xffff);
    uVar6 = uVar4 & 0xffff;
    DAT_0047f33e = DAT_0047f33e + 1;
    pcVar2 = (char *)CsrPmemAlloc(uVar6);
    *pcVar2 = DAT_0047f2ec;
    sdp_uint16_w(pcVar2,1,DAT_0047f33e);
    sdp_uint16_w(pcVar2,3,(uint)(byte)DAT_0047f31c +
                          (uint)(ushort)DAT_0047f2f4 + (uint)DAT_0047f2ee + -5 + (param_1 & 0xffff)
                          & 0xffff);
    if (DAT_0047f2ec == '\x04') {
      sdp_uint32_w(pcVar2,5,DAT_0047f2fc);
      sdp_uint16_w(pcVar2,9,DAT_0047f300);
      memcpy(pcVar2 + 0xb,DAT_0047f2f8,(uint)(ushort)DAT_0047f2f4);
    }
    else if (DAT_0047f2ec == '\x06') {
      uVar7 = (uint)DAT_0047f2ee;
      memcpy(pcVar2 + 5,DAT_0047f2f0,uVar7);
      sdp_uint16_w(pcVar2,uVar7 + 5 & 0xffff,DAT_0047f300);
      memcpy(pcVar2 + DAT_0047f2ee + 7,DAT_0047f2f8,(uint)(ushort)DAT_0047f2f4);
    }
    else if (DAT_0047f2ec == '\x02') {
      uVar7 = (uint)DAT_0047f2ee;
      memcpy(pcVar2 + 5,DAT_0047f2f0,uVar7);
      sdp_uint16_w(pcVar2,uVar7 + 5 & 0xffff,DAT_0047f300 >> 2);
    }
    (pcVar2 + (uVar6 - param_1))[-1] = (char)param_1;
    if (param_2 != (void *)0x0) {
      memcpy(pcVar2 + (uVar6 - param_1),param_2,param_1);
    }
    DAT_0047f330 = (undefined2)uVar4;
    DAT_0047f32c = pcVar2;
    if (DAT_0047f332 == '\0') {
      L2CA_DataWriteReqEx((undefined2)DAT_0047f328,uVar6,pcVar2,0);
      uVar5 = 1;
      timer_start(&DAT_0047f318,30000000,&DAT_00255775,0,0);
      DAT_0047f332 = '\x01';
      DAT_0047f32c = (char *)0x0;
      goto LAB_00255854;
    }
  }
  uVar5 = 1;
LAB_00255854:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
