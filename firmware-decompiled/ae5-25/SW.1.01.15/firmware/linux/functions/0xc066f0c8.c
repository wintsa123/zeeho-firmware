// 功能：判断对端是否已证实：按地址端口查找 metrics 条目，校验时间戳与 RTT 条件，结合 call 参数返回 0/1 或保留原值，供快速打开使用。
// 名称：tcp_peer_is_proven
// 地址：0xc066f0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_peer_is_proven(uint *param_1,int param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar4;
  uint *puVar3;
  uint uVar5;
  int *piVar6;
  int *piVar8;
  int *piVar7;
  uint auStack_48 [5];
  uint auStack_34 [6];

  if (param_2 == 0) {
    return 0;
  }
  if (*(short *)param_1[0x25] == 2) {
    uVar5 = *param_1;
    auStack_48[0] = param_1[1];
    auStack_48[1] = 0;
    auStack_34[0] = uVar5;
    auStack_34[1] = 0;
  }
  else {
    if (*(short *)param_1[0x25] != 10) {
      return param_3;
    }
    auStack_48[0] = param_1[0xd];
    auStack_48[1] = param_1[0xe];
    auStack_48[2] = param_1[0xf];
    auStack_48[3] = param_1[0x10];
    uVar5 = param_1[9] ^ param_1[10] ^ param_1[0xb] ^ param_1[0xc];
    auStack_34[0] = param_1[9];
    auStack_34[1] = param_1[10];
    auStack_34[2] = param_1[0xb];
    auStack_34[3] = param_1[0xc];
  }
  piVar6 = *(int **)(DAT_c0802d40 + (uVar5 * 0x61c88647 >> (0x20U - DAT_c0802d3c & 0xff)) * 4);
  do {
    if (piVar6 == (int *)0x0) {
      tcpm_check_stamp(0,param_2);
      return param_3;
    }
    if (*(short *)(piVar6 + 5) == 2) {
      iVar2 = 8;
    }
    else {
      iVar2 = 0x10;
    }
    puVar1 = auStack_48;
    piVar7 = piVar6 + 1;
    do {
      piVar8 = piVar7 + 1;
      if (*piVar7 != *puVar1) goto LAB_c066f14a;
      puVar1 = puVar1 + 1;
      piVar7 = piVar8;
    } while (piVar8 != (int *)(iVar2 + (int)(piVar6 + 1)));
    if (*(short *)(piVar6 + 10) == 2) {
      iVar2 = 8;
    }
    else {
      iVar2 = 0x10;
    }
    puVar1 = auStack_34;
    puVar3 = (uint *)(piVar6 + 6);
    while( true ) {
      puVar4 = puVar3 + 1;
      if (*puVar3 != *puVar1) break;
      puVar1 = puVar1 + 1;
      puVar3 = puVar4;
      if ((uint *)(iVar2 + (int)(piVar6 + 6)) == puVar4) {
        tcpm_check_stamp(piVar6,param_2);
        if (param_3 == 0) {
          if (piVar6[0xf] == 0) {
            return 0;
          }
          return (uint)(piVar6[0xd] != 0);
        }
        iVar2 = get_seconds();
        if (0x3b < (uint)(iVar2 - piVar6[0xd])) {
          return param_3;
        }
        if ((int)(piVar6[0xc] - param_1[0x1e]) < 2) {
          return param_4 & 1;
        }
        return 0;
      }
    }
LAB_c066f14a:
    piVar6 = (int *)*piVar6;
  } while( true );
}
