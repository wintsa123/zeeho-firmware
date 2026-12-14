// 功能：HFP AT 命令超时回调：在目标连接上下文清除待应答位、清状态，并上报状态 2 的 AT_CMD_ACK 指示（携带超时命令文本）。
// 名称：FUN_0006885c
// 地址：0x6885c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006885c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  undefined1 *puVar3;
  size_t sVar4;
  undefined1 auStack_64 [12];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = hfp_get_connections();
  linked_list_iterator_init(auStack_64,uVar1);
  do {
    iVar2 = linked_list_iterator_has_next(auStack_64);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = linked_list_iterator_next(auStack_64);
  } while (param_2 != iVar2);
  iVar2 = get_bit(*(undefined4 *)(param_2 + 0x3c),0);
  if (iVar2 != 0) {
    bw_debug(0,"[HFAT-TIMEOUT]");
    uVar1 = store_bit(*(undefined4 *)(param_2 + 0x3c),0);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_2 + 0x150) = 0;
    local_24 = 0;
    local_58 = 0;
    local_54 = 0;
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    *(undefined4 *)(param_2 + 0x3c) = uVar1;
    uStack_40 = uStack_50;
    uStack_38 = uStack_50;
    uStack_30 = uStack_50;
    uStack_28 = uStack_50;
    uStack_1c = uStack_50;
    if (*(char *)(param_2 + 0x40) != '\0') {
      __n = strlen((char *)(param_2 + 0x40));
      if (__n < 0x3f) {
        sVar4 = __n & 0xff;
      }
      else {
        sVar4 = 0x3f;
      }
      local_58 = CONCAT31(local_58._1_3_,(char)sVar4);
      if (0x3e < __n) {
        __n = sVar4;
      }
      memcpy((void *)((int)&local_58 + 1),(char *)(param_2 + 0x40),__n);
    }
    puVar3 = (undefined1 *)btMalloc(0x44);
    if ((puVar3 != (undefined1 *)0x0) &&
       (iVar2 = blueware_create_event(puVar3,BLUEWARE_HFP_AT_CMD_ACK_IND_STRUCT,2,&local_58),
       iVar2 != 0)) {
      (*blueware_evt_cb)(*puVar3,puVar3 + 1,0x43);
      btFree(puVar3);
    }
  }
  return;
}
