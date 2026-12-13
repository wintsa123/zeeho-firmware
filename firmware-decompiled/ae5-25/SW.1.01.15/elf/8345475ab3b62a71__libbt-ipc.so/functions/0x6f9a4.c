// 功能：功能未能确认；可见对 little_endian_read_16、btMalloc 的调用。
// 名称：FUN_0006f9a4
// 地址：0x6f9a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006f9a4(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;

  if (param_1 == 0xd) {
    cVar1 = *param_3;
    if (cVar1 == '\x02') {
      if (param_3[2] != '\0') {
        DAT_001722b5 = param_3[2];
      }
    }
    else if (cVar1 == '\x04') {
      iVar3 = little_endian_read_16(param_3,2);
      if (iVar3 == 0x200) {
        DAT_001722b6 = little_endian_read_16(param_3,4);
      }
    }
    else if (cVar1 == '\x01') {
      DAT_001722a0 = 0;
      puVar2 = (undefined1 *)btMalloc(0xd);
      if ((puVar2 != (undefined1 *)0x0) &&
         (iVar3 = blueware_create_event
                            (puVar2,BLUEWARE_PBAPC_PEER_SDP_IND_STRUCT,param_3[2],&DAT_001722b8,
                             DAT_001722b5,DAT_001722b6), iVar3 != 0)) {
        (*blueware_evt_cb)(*puVar2,puVar2 + 1,0xc);
        btFree(puVar2);
        return;
      }
    }
  }
  return;
}
