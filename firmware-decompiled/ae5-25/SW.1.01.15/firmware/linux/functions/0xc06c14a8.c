// 功能：功能未能确认；可见对 disableIRQinterrupts、tpacket_get_timestamp 的调用。
// 名称：tpacket_destruct_skb
// 地址：0xc06c14a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tpacket_destruct_skb(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  int iStack_1c;

  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar4 + 0x260) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 0x24);
    disableIRQinterrupts();
    **(int **)(iVar4 + 0x280) = **(int **)(iVar4 + 0x280) + -1;
    iVar2 = tpacket_get_timestamp(param_1,&uStack_20,*(undefined4 *)(iVar4 + 0x324));
    if (iVar2 != 0) {
      if (*(int *)(iVar4 + 0x318) == 0) {
        *(undefined4 *)(iVar5 + 0x10) = uStack_20;
        *(int *)(iVar5 + 0x14) = iStack_1c / 1000;
      }
      else {
        if (*(int *)(iVar4 + 0x318) != 1) {
          warn_slowpath_fmt("net/packet/af_packet.c",0x1e7,"TPACKET version not supported.\n");
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc06c159e);
          (*pcVar1)();
        }
        *(undefined4 *)(iVar5 + 0x10) = uStack_20;
        *(int *)(iVar5 + 0x14) = iStack_1c;
      }
      if (iVar5 + 0x10U < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= iVar5 + 0x10U) {
        iVar3 = vmalloc_to_page();
      }
      else {
        iVar3 = _DAT_c08424f8 + (iVar5 + 0x40000010U >> 0xc) * 0x20;
      }
      flush_dcache_page(iVar3);
    }
    __packet_set_status(iVar4,iVar5,iVar2);
    if ((*(int **)(iVar4 + 0x280) != (int *)0x0) && (**(int **)(iVar4 + 0x280) != 0)) {
      sock_wfree(param_1);
      return;
    }
    complete(iVar4 + 0x328);
  }
  sock_wfree(param_1);
  return;
}
