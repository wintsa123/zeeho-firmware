// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、underflow、FUN_00020888、FUN_00059a6a，使用字符串 "P2P: Parsing P2P IE"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00059fdc
// 地址：0x59fdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00059fdc(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;

  iVar5 = *(int *)(param_1 + 4);
  puVar2 = *(undefined1 **)(param_1 + 8);
  FUN_000204c8(2,"P2P: Parsing P2P IE");
  puVar6 = puVar2 + iVar5;
  while( true ) {
    if (puVar6 <= puVar2) {
      return 0;
    }
    if ((int)puVar6 - (int)puVar2 < 3) {
      FUN_000204c8(2,"P2P: Invalid P2P attribute");
      return 0xffffffff;
    }
    puVar3 = puVar2 + 3;
    uVar1 = *puVar2;
    uVar4 = (uint)*(ushort *)(puVar2 + 1);
    iVar5 = (int)puVar6 - (int)puVar3;
    FUN_000204c8(2,"P2P: Attribute %d length %u",uVar1,uVar4);
    if (iVar5 < (int)uVar4) {
      FUN_000204c8(2,"P2P: Attribute underflow (len=%u left=%d)",uVar4,iVar5);
      FUN_00020888(1,"P2P: Data",puVar3,iVar5);
      return 0xffffffff;
    }
    iVar5 = FUN_00059a6a(uVar1,puVar3,uVar4,param_2);
    if (iVar5 != 0) break;
    puVar2 = puVar3 + uVar4;
  }
  return 0xffffffff;
}
