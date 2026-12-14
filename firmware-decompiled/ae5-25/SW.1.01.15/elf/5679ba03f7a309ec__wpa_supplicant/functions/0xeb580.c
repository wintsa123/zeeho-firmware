// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recvfrom、__errno_location、strerror、FUN_000204c8、memcmp，使用字符串 "l2_packet_receive_br - recvfrom: %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000eb580
// 地址：0xeb580
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000eb580(int param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  undefined4 *puVar12;
  socklen_t local_950;
  undefined1 *local_94c;
  ssize_t sStack_948;
  sockaddr local_944;
  uint uStack_934;
  undefined4 local_930 [4];
  undefined4 uStack_920;
  undefined1 auStack_91c [2304];

  local_944.sa_data._2_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_944.sa_data._6_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(int *)(param_2 + 100) = *(int *)(param_2 + 100) + 1;
  local_944.sa_family = 0;
  local_944.sa_data[0] = '\0';
  local_944.sa_data[1] = '\0';
  local_944.sa_data[10] = '\0';
  local_944.sa_data[0xb] = '\0';
  local_944.sa_data[0xc] = '\0';
  local_944.sa_data[0xd] = '\0';
  local_950 = 0x14;
  uStack_934 = local_944.sa_data._2_4_;
  sVar1 = recvfrom(param_1,auStack_91c,0x8fc,0,&local_944,&local_950);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar7 = "l2_packet_receive_br - recvfrom: %s";
  }
  else {
    FUN_000204c8(2,"%s: src=%02x:%02x:%02x:%02x:%02x:%02x len=%d","l2_packet_receive_br",
                 (uint)(byte)local_944.sa_data[10],(uint)local_944.sa_data._10_4_ >> 8 & 0xff,
                 (uint)local_944.sa_data._10_4_ >> 0x10 & 0xff,
                 (uint)local_944.sa_data._10_4_ >> 0x18,uStack_934 & 0xff,uStack_934 >> 8 & 0xff,
                 sVar1);
    iVar4 = memcmp(local_944.sa_data + 10,(void *)(param_2 + 0x1c),6);
    if (iVar4 == 0) {
      pcVar3 = "l2_packet_receive_br";
      pcVar7 = "%s: Drop RX of own frame";
    }
    else {
      local_94c = auStack_91c;
      sStack_948 = sVar1;
      FUN_000b079c(1,&local_94c,&sStack_948,local_930);
      iVar4 = *(int *)(param_2 + 0x34);
      if ((iVar4 == 0) && (iVar5 = memcmp(local_930,(void *)(param_2 + 0x3c),0x14), iVar5 == 0)) {
        pcVar3 = "l2_packet_receive_br";
        pcVar7 = "%s: Drop duplicate RX";
      }
      else {
        puVar12 = (undefined4 *)(param_2 + 0x50);
        if ((*(int *)(param_2 + 0x38) != 0) || (iVar5 = memcmp(local_930,puVar12,0x14), iVar5 != 0))
        {
          puVar8 = puVar12;
          puVar10 = (undefined4 *)(param_2 + 0x3c);
          do {
            puVar11 = puVar10 + 1;
            *puVar8 = *puVar10;
            puVar8 = puVar8 + 1;
            puVar10 = puVar11;
          } while (puVar11 != puVar12);
          *(undefined4 *)(param_2 + 0x34) = 1;
          puVar12 = local_930;
          *(int *)(param_2 + 0x38) = iVar4;
          puVar8 = (undefined4 *)(param_2 + 0x3c);
          do {
            puVar10 = puVar8 + 2;
            uVar6 = *puVar12;
            uVar9 = puVar12[1];
            puVar12 = puVar12 + 2;
            *puVar8 = uVar6;
            puVar8[1] = uVar9;
            puVar8 = puVar10;
          } while (puVar12 != &uStack_920);
          *puVar10 = *puVar12;
          (**(code **)(param_2 + 0x24))
                    (*(undefined4 *)(param_2 + 0x28),local_944.sa_data + 10,auStack_91c,sVar1);
          return;
        }
        pcVar3 = "l2_packet_receive_br";
        pcVar7 = "%s: Drop duplicate RX(prev)";
      }
    }
  }
  FUN_000204c8(2,pcVar7,pcVar3);
  return;
}
