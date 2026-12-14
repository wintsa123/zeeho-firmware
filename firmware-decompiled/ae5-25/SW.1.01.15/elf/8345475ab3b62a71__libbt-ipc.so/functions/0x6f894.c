// 功能：向 OBEX 消息追加 NAME 头：将名称转为 UTF-16BE（含 2 字节终止符）并按可变头格式写入。
// 名称：obex_message_builder_header_add_name
// 地址：0x6f894
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
obex_message_builder_header_add_name(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  ushort uVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r3;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;

  sVar2 = strlen(param_3);
  iVar6 = 2;
  if (sVar2 != 0) {
    iVar6 = sVar2 + 2;
    sVar2 = sVar2 + 1;
    iVar6 = iVar6 * 2;
  }
  if (iVar6 < param_2) {
    uVar1 = big_endian_read_16(param_1,1);
    uVar9 = (uint)uVar1;
    *(undefined1 *)(param_1 + uVar9) = 1;
    big_endian_store_16(param_1,uVar9 + 1 & 0xffff,sVar2 * 2 + 3 & 0xffff,1,param_4);
    uVar5 = uVar9 + 3 & 0xffff;
    uVar9 = extraout_r3;
    if (sVar2 != 0) {
      uVar9 = uVar5;
      pcVar7 = param_3;
      do {
        *(undefined1 *)(param_1 + uVar9) = 0;
        uVar4 = uVar9 + 1;
        pcVar8 = pcVar7 + 1;
        uVar9 = uVar9 + 2 & 0xffff;
        *(char *)(param_1 + (uVar4 & 0xffff)) = *pcVar7;
        pcVar7 = pcVar8;
      } while (pcVar8 != param_3 + sVar2);
      uVar5 = uVar5 + sVar2 * 2 & 0xffff;
    }
    big_endian_store_16(param_1,1,uVar5,uVar9,param_4);
    uVar3 = 0;
  }
  else {
    uVar3 = 7;
  }
  return uVar3;
}
