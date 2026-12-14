// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007edba、memcmp、FUN_0007f132、FUN_000204c8、FUN_0007ede6，使用字符串 "KaY: Could not update mi"，并访问全局量 LAB_0007fe12，根据条件分支处理。
// 名称：FUN_0007fdc4
// 地址：0x7fdc4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007fdc4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *__s1;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_0007edba(param_1 + 0x58,param_1 + 0x108,param_3,param_4,param_4);
  uVar4 = (uint)*(byte *)(param_2 + 3) | (*(byte *)(param_2 + 2) & 0xf) << 8;
  if ((*(byte *)(param_2 + 3) & 0xf) == 0) {
    for (__s1 = (void *)(param_2 + 4); (uint)((-4 - param_2) + (int)__s1) < uVar4;
        __s1 = (void *)((int)__s1 + 0x10)) {
      uVar5 = *(uint *)((int)__s1 + 0xc);
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      iVar3 = memcmp(__s1,(void *)(param_1 + 0xf8),0xc);
      if (iVar3 == 0) {
        if ((*(uint *)(param_1 + 0x104) < uVar5) && (iVar3 = FUN_0007f132(param_1), iVar3 == 0)) {
          FUN_000204c8(2,"KaY: Could not update mi");
        }
      }
      else if (iVar1 != 0) {
        iVar3 = FUN_0007ede6(param_1,__s1);
        if (iVar3 == 0) {
          iVar3 = FUN_0007fb74(param_1,__s1,uVar5);
          if (iVar3 == 0) goto LAB_0007fe12;
        }
        else {
          *(uint *)(iVar3 + 0x14) = uVar5;
        }
      }
    }
    uVar2 = 0;
  }
  else {
    FUN_000204c8(5,"KaY: MKA Peer Packet Body Length (%zu bytes) should be a multiple of 16 octets",
                 uVar4);
LAB_0007fe12:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
