// 功能：把 struct sockaddr_in 的 IPv4 地址与端口格式化为点分十进制加端口
// 名称：ip4_addr_string_sa
// 地址：0xc0534f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_addr_string_sa(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                       undefined4 param_5,undefined1 *param_6)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 auStack_3f [23];

  pbVar7 = param_6 + 2;
  uStack_42 = *param_6;
  bVar1 = false;
  uStack_41 = 0x34;
  uStack_40 = 0;
  if (((&DAT_c06e3e60)[(byte)param_6[2]] & 3) == 0) {
    puVar5 = (undefined1 *)ip4_string(auStack_3f,param_3 + 4,&uStack_42);
  }
  else {
    bVar2 = false;
    uVar4 = 0;
    uVar6 = (uint)(byte)param_6[2];
LAB_c0534fa8:
    do {
      uVar3 = (undefined1)uVar4;
      switch(uVar6) {
      case 0x62:
      case 0x68:
      case 0x6c:
      case 0x6e:
        uVar3 = (undefined1)uVar6;
        pbVar7 = pbVar7 + 1;
        bVar1 = true;
        uVar4 = uVar6;
        uVar6 = (uint)*pbVar7;
        if (((&DAT_c06e3e60)[*pbVar7] & 3) == 0) goto LAB_c0534fd2;
        goto LAB_c0534fa8;
      case 0x70:
        bVar2 = true;
      }
      pbVar7 = pbVar7 + 1;
      uVar6 = (uint)*pbVar7;
    } while (((&DAT_c06e3e60)[*pbVar7] & 3) != 0);
LAB_c0534fd2:
    if (bVar1) {
      uStack_40 = uVar3;
    }
    puVar5 = (undefined1 *)ip4_string(auStack_3f,param_3 + 4,&uStack_42);
    if (bVar2) {
      *puVar5 = 0x3a;
      puVar5 = (undefined1 *)
               number(puVar5 + 1,auStack_3f + 0x17,
                      *(ushort *)(param_3 + 2) << 8 | *(ushort *)(param_3 + 2) >> 8,0,param_4,
                      param_5);
    }
  }
  *puVar5 = 0;
  string(param_1,param_2,auStack_3f,param_4,param_5);
  return;
}
