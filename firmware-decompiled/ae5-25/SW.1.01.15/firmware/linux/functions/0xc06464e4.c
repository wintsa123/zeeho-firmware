// 功能：判断指定 netlink 协议表某组播组是否有订阅者：校验调用者为内核 socket，读取 table->listeners 位图中 group-1 对应的位并返回 0/1。
// 名称：netlink_has_listeners
// 地址：0xc06464e4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint netlink_has_listeners(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if ((~*(uint *)(param_1 + 0x1d4) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0646534);
    (*pcVar1)();
  }
  iVar4 = (uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960;
  uVar3 = *(uint *)(iVar4 + 0x68);
  uVar2 = 0;
  if ((uVar3 != 0) && (uVar5 = param_2 - 1, uVar5 < *(uint *)(iVar4 + 0x70))) {
    uVar2 = param_2 + 0x1eU & (int)uVar5 >> 0x20;
    if (uVar3 < 0xfffffff8) {
      uVar2 = uVar5;
    }
    uVar2 = *(uint *)(uVar3 + 8 + ((int)uVar2 >> 5) * 4) >> (uVar5 & 0x1f) & 1;
  }
  return uVar2;
}
