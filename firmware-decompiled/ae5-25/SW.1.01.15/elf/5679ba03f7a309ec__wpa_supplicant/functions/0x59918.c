// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00074bf4、memcpy、Methods、FUN_0007494c，使用字符串 "P2P: Parsing WPS IE"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00059918
// 地址：0x59918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00059918(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_1cc [24];
  undefined1 auStack_1b4 [40];
  undefined1 *local_18c;
  int local_184;
  undefined1 *local_174;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  void *local_f8;
  int local_e0;
  undefined4 local_dc;
  ushort local_d8;
  ushort local_d6;
  ushort local_d4;
  ushort local_d2;
  ushort local_d0;
  ushort local_c4;
  ushort local_c2;
  ushort auStack_a0 [50];
  undefined4 auStack_3c [11];

  FUN_000204c8(2,"P2P: Parsing WPS IE");
  iVar1 = FUN_00074bf4(param_1,auStack_1b4);
  if (iVar1 == 0) {
    if (((local_f8 != (void *)0x0) && (local_d0 < 0x21)) && (*(char *)(param_2 + 0x79) == '\0')) {
      memcpy((void *)(param_2 + 0x79),local_f8,(uint)local_d0);
    }
    if (local_18c != (undefined1 *)0x0) {
      *(ushort *)(param_2 + 0xa4) = CONCAT11(*local_18c,local_18c[1]);
      FUN_000204c8(2,"P2P: Config Methods (WPS): 0x%x");
    }
    if (local_174 != (undefined1 *)0x0) {
      *(ushort *)(param_2 + 0x9c) = CONCAT11(*local_174,local_174[1]);
      FUN_000204c8(2,"P2P: Device Password ID: %d");
      *(undefined4 *)(param_2 + 0xa0) = 1;
    }
    if (local_184 != 0) {
      *(int *)(param_2 + 0xa8) = local_184;
      uVar2 = FUN_0007494c(local_184,auStack_1cc,0x15);
      FUN_000204c8(2,"P2P: Primary Device Type (WPS): %s",uVar2);
    }
    if (local_e0 != 0) {
      *(int *)(param_2 + 0xac) = local_e0;
      *(uint *)(param_2 + 0xb0) = (uint)local_c4;
    }
    puVar3 = auStack_3c;
    puVar4 = auStack_a0;
    puVar5 = (undefined4 *)(param_2 + 0xb4);
    do {
      puVar6 = puVar5 + 1;
      *puVar5 = *puVar3;
      puVar5[10] = (uint)*puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
      puVar5 = puVar6;
    } while ((undefined4 *)(param_2 + 0xdc) != puVar6);
    *(undefined4 *)(param_2 + 0x104) = local_108;
    *(uint *)(param_2 + 0x108) = (uint)local_d8;
    *(undefined4 *)(param_2 + 0x10c) = local_104;
    *(uint *)(param_2 + 0x110) = (uint)local_d6;
    *(undefined4 *)(param_2 + 0x114) = local_100;
    *(uint *)(param_2 + 0x118) = (uint)local_d4;
    *(undefined4 *)(param_2 + 0x11c) = local_fc;
    *(uint *)(param_2 + 0x120) = (uint)local_d2;
    *(undefined4 *)(param_2 + 0x124) = local_dc;
    *(uint *)(param_2 + 0x128) = (uint)local_c2;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
