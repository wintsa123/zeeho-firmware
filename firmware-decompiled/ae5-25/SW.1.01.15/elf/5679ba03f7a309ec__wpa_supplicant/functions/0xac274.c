// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ae5a8、FUN_000c5680、FUN_000204c8、packet、FUN_00020f40，使用字符串 "SSL: Invalid TLS message: no Flags octet incl…"，并访问全局量 LAB_000ac2b0，根据条件分支处理。
// 名称：FUN_000ac274
// 地址：0xac274
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint * FUN_000ac274(int param_1,uint param_2,int param_3,undefined1 *param_4,int param_5,
                   uint *param_6,char *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint local_24;

  iVar7 = param_1;
  local_24 = param_2;
  iVar1 = FUN_000ae5a8(*(undefined4 *)(param_2 + 0x28));
  if (iVar1 == 0) {
    if (param_3 == 0xff) {
      param_3 = 1;
      uVar2 = 0x989c;
    }
    else if (param_3 == 0xfe) {
      param_3 = 0xd;
      uVar2 = 0x9f68;
    }
    else {
      uVar2 = 0;
    }
    puVar3 = (uint *)FUN_000c5680(uVar2,param_3,param_5,&local_24,iVar7);
    if (puVar3 == (uint *)0x0) goto LAB_000ac2b0;
    if (local_24 == 0) {
      FUN_000204c8(2,"SSL: Invalid TLS message: no Flags octet included");
      if (*(int *)(param_1 + 0xb0) == 0) goto LAB_000ac2b0;
      FUN_000204c8(2,"SSL: Workaround - assume no Flags indicates ACK frame");
      *param_7 = '\0';
      puVar5 = puVar3;
    }
    else {
      puVar5 = (uint *)((int)puVar3 + 1);
      local_24 = local_24 - 1;
      *param_7 = (char)*puVar3;
    }
    FUN_000204c8(2,"SSL: Received packet(len=%lu) - Flags 0x%02x",*(undefined4 *)(param_5 + 4),
                 *param_7);
    if (-1 < *param_7) {
LAB_000ac35a:
      *param_4 = 0;
      *(undefined4 *)(param_4 + 4) = 3;
      *(undefined4 *)(param_4 + 8) = 0;
      param_4[0xc] = 1;
      *param_6 = local_24;
      return puVar5;
    }
    if (3 < local_24) {
      uVar6 = *puVar5;
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      FUN_000204c8(2,"SSL: TLS Message Length: %d",uVar6);
      if (*(int *)(param_2 + 0x14) == 0) {
        *(uint *)(param_2 + 0x14) = uVar6;
        *(uint *)(param_2 + 0x18) = uVar6;
        FUN_00020f40(*(undefined4 *)(param_2 + 0x10));
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      puVar5 = puVar5 + 1;
      local_24 = local_24 - 4;
      if (uVar6 < local_24) {
        FUN_000204c8(3,"SSL: TLS Message Length (%d bytes) smaller than this fragment (%d bytes)",
                     uVar6);
        goto LAB_000ac2b0;
      }
      goto LAB_000ac35a;
    }
    pcVar4 = "SSL: Short frame with TLS length";
  }
  else {
    pcVar4 = "SSL: TLS errors detected";
  }
  FUN_000204c8(3,pcVar4);
LAB_000ac2b0:
  *param_4 = 1;
  return (uint *)0x0;
}
