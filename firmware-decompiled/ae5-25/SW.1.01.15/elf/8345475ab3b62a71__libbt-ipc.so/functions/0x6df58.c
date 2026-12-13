// 功能：功能未能确认；可见对 sdp_client_query 的调用。
// 名称：lib_serial_port_connect
// 地址：0x6df58
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_serial_port_connect(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  bool bVar3;

  if ((&DAT_000a0818)[param_1] != 0) {
    piVar2 = &DAT_00162e64 + param_1 * 0xd;
    do {
      if (*piVar2 == 1) {
        piVar2[1] = *param_2;
        uVar1 = *(undefined4 *)(&DAT_000d57bc + param_1 * 4);
        *(short *)(piVar2 + 2) = (short)param_2[1];
        (&DAT_00162e76)[param_1 * 0x34] = 0;
        uVar1 = sdp_client_query(0x6d035,param_2,uVar1,&UNK_000a081c);
        return uVar1;
      }
      bVar3 = piVar2 != &DAT_00162e64 + param_1 * 0xd +
                        (short)((byte)(&DAT_000a0818)[param_1] - 1 & 0xff) * 7;
      piVar2 = piVar2 + 7;
    } while (bVar3);
  }
  return 0x58;
}
