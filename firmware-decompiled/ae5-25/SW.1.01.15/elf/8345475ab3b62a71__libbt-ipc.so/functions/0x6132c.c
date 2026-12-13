// 功能：功能未能确认；可见对 hci_non_flushable_packet_boundary_flag_supported、little_endian_store_16 的调用。
// 名称：FUN_0006132c
// 地址：0x6132c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint FUN_0006132c(int param_1,uint param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 uint *param_6)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;

  if ((param_4 - 1U & 0xffff) < 0x16) {
    pbVar6 = *(byte **)(&DAT_000d5528 + (param_4 - 1U) * 4);
    if (pbVar6 == (byte *)0x0) {
      return 0;
    }
    iVar1 = hci_non_flushable_packet_boundary_flag_supported();
    if (iVar1 == 0) {
      uVar5 = 0x2000;
    }
    else {
      uVar5 = 0;
    }
    little_endian_store_16(param_1,0,uVar5 | param_2);
    little_endian_store_16(param_1,6,param_3);
    *(char *)(param_1 + 8) = (char)param_4;
    *(undefined1 *)(param_1 + 9) = param_5;
    bVar2 = *pbVar6;
    if (bVar2 == 0) {
      uVar7 = 4;
      uVar3 = 8;
      uVar5 = 0xc;
      uVar4 = 0;
    }
    else {
      uVar4 = 0xc;
LAB_00061394:
      do {
        uVar5 = uVar4;
        if (bVar2 < 0x33) {
          if (0x30 < bVar2) {
            uVar3 = *param_6;
            param_6 = param_6 + 1;
            uVar5 = uVar4 + 1 & 0xffff;
            *(char *)(param_1 + uVar4) = (char)uVar3;
            if (*pbVar6 == 0x32) {
              *(char *)(param_1 + uVar5) = (char)(uVar3 >> 8);
              uVar5 = uVar4 + 2 & 0xffff;
            }
          }
        }
        else if (bVar2 == 0x44) {
          uVar5 = *param_6;
          memcpy((void *)(param_1 + uVar4),(void *)param_6[1],uVar5 & 0xffff);
          pbVar6 = pbVar6 + 1;
          bVar2 = *pbVar6;
          uVar5 = uVar4 + uVar5 & 0xffff;
          param_6 = param_6 + 2;
          uVar4 = uVar5;
          if (bVar2 == 0) break;
          goto LAB_00061394;
        }
        pbVar6 = pbVar6 + 1;
        bVar2 = *pbVar6;
        uVar4 = uVar5;
      } while (bVar2 != 0);
      uVar3 = uVar5 - 4 & 0xffff;
      uVar7 = uVar5 - 8 & 0xffff;
      uVar4 = uVar5 - 0xc & 0xffff;
    }
    little_endian_store_16(param_1,2,uVar3);
    little_endian_store_16(param_1,4,uVar7);
    little_endian_store_16(param_1,10,uVar4);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
