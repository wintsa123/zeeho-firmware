// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0007f132、FUN_000204c8、Length，使用字符串 "KaY: Could not update mi"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007f14e
// 地址：0x7f14e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f14e(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *__s1;

  bVar1 = *(byte *)(param_2 + 3);
  uVar6 = (uint)bVar1 | (*(byte *)(param_2 + 2) & 0xf) << 8;
  uVar5 = bVar1 & 0xf;
  if ((bVar1 & 0xf) == 0) {
    for (; uVar5 < uVar6; uVar5 = uVar5 + 0x10) {
      __s1 = (void *)(param_2 + 4 + uVar5);
      iVar3 = memcmp(__s1,(void *)(param_1 + 0xf8),0xc);
      if (iVar3 == 0) {
        uVar4 = *(uint *)((int)__s1 + 0xc);
        if ((*(uint *)(param_1 + 0x104) <
             (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18)) && (iVar3 = FUN_0007f132(param_1), iVar3 == 0)) {
          FUN_000204c8(2,"KaY: Could not update mi");
        }
      }
    }
    uVar2 = 0;
  }
  else {
    FUN_000204c8(5,"KaY: MKA Peer Packet Body Length (%zu bytes) should be a multiple of 16 octets",
                 uVar6);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
