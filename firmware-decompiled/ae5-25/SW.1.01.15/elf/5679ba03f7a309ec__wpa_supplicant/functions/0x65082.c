// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000649d8、FUN_000642d8、FUN_00064022、FUN_0006425c，使用字符串 "Interworking: Parsing NAI Realm list from %02…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065082
// 地址：0x65082
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint * FUN_00065082(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  ushort uVar6;
  uint *puVar7;
  ushort local_2a [3];

  puVar4 = (uint *)0x0;
  if (((*(int *)(param_2 + 0x80) != 0) &&
      (puVar4 = (uint *)0x0, *(int *)(*(int *)(param_2 + 0x80) + 0x18) != 0)) &&
     (puVar4 = (uint *)0x0, *(int *)(*(int *)(param_1 + 0xcc) + 0xc) != 0)) {
    FUN_00020a34(param_1,2,"Interworking: Parsing NAI Realm list from %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
    iVar1 = FUN_000649d8(*(undefined4 *)(*(int *)(param_2 + 0x80) + 0x18),local_2a);
    if (iVar1 == 0) {
      FUN_00020a34(param_1,2,
                   "Interworking: Could not parse NAI Realm list from %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
      puVar4 = (uint *)0x0;
    }
    else {
      iVar5 = 0;
      puVar4 = (uint *)0x0;
      for (puVar7 = *(uint **)(*(int *)(param_1 + 0xcc) + 0xc); puVar7 != (uint *)0x0;
          puVar7 = (uint *)*puVar7) {
        if (puVar7[5] != 0) {
          for (uVar6 = 0; uVar6 < local_2a[0]; uVar6 = uVar6 + 1) {
            iVar3 = iVar1 + (uint)uVar6 * 0x10;
            iVar2 = FUN_000642d8(*(undefined4 *)(iVar3 + 4),puVar7[5]);
            if (iVar2 != 0) {
              iVar2 = FUN_00064022(param_1,puVar7,iVar3);
              if (iVar2 == 0) {
                FUN_00020a34(param_1,2,"Interworking: realm-find-eap returned false");
              }
              else if (((puVar7[0x20] == 0) || (iVar2 = FUN_0006425c(puVar7,param_2), iVar2 == 0))
                      && ((param_3 != 0 ||
                          (((iVar2 = FUN_00064d60(param_1,puVar7,param_2), iVar2 == 0 &&
                            (iVar2 = FUN_00064e34(param_1,puVar7,param_2), iVar2 == 0)) &&
                           (iVar2 = FUN_00064e7e(param_1,puVar7,param_2), iVar2 == 0)))))) {
                iVar2 = FUN_00063a68(puVar7,param_2);
                if (iVar2 == 0) {
                  if ((puVar4 == (uint *)0x0) || (iVar5 != 0)) {
                    iVar5 = 0;
                    puVar4 = puVar7;
                  }
                  else {
                    iVar2 = FUN_00064292(puVar4,puVar7);
                    puVar4 = (uint *)((uint)puVar4 & ~(iVar2 >> 0x20));
                    if (iVar2 < 0) {
                      puVar4 = puVar7;
                    }
                  }
                  break;
                }
                if (param_4 != (int *)0x0) {
                  if (puVar4 == (uint *)0x0) {
                    iVar5 = 1;
                    puVar4 = puVar7;
                  }
                  break;
                }
              }
            }
          }
        }
      }
      FUN_0006434a(iVar1,local_2a[0]);
      if (param_4 != (int *)0x0) {
        *param_4 = iVar5;
      }
    }
  }
  return puVar4;
}
