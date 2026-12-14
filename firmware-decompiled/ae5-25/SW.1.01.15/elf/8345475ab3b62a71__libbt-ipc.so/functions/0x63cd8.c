// 功能：解析 SDP 属性回调：识别属性 0x0d 下 UUID 0x001b/0x0311 并分别上报封面艺术通道 PSM 或 AVCP 功能指示事件。
// 名称：FUN_00063cd8
// 地址：0x63cd8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00063cd8(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;

  if ((param_1 == 0xd) && (*param_3 == '\x04')) {
    iVar1 = little_endian_read_16(param_3,2);
    if (iVar1 == 0xd) {
      iVar1 = little_endian_read_16(param_3,4);
      if (iVar1 == 0x1b) {
        return;
      }
      puVar4 = BLUEWARE_COVER_ART_CHAN_PSM_IND_STRUCT;
    }
    else {
      if (iVar1 != 0x311) {
        return;
      }
      puVar4 = BLUEWARE_AVCP_SDP_FEATURE_IND_STRUCT;
    }
    puVar2 = (undefined1 *)btMalloc(5);
    if (puVar2 != (undefined1 *)0x0) {
      uVar3 = little_endian_read_16(param_3,4);
      iVar1 = blueware_create_event(puVar2,puVar4,uVar3);
      if (iVar1 != 0) {
        (*blueware_evt_cb)(*puVar2,puVar2 + 1,4);
        btFree(puVar2);
        return;
      }
    }
  }
  return;
}
