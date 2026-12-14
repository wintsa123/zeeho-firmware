// 功能：实现 phydm_show_rx_rate：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_reset_rx_rate_distribution，使用字符串 "%x"，根据条件分支处理，包含循环遍历。
// 名称：phydm_show_rx_rate
// 地址：0xcbcdc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_show_rx_rate(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *__s;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char local_53 [3];
  int local_50 [11];

  uVar3 = *param_3;
  uVar4 = *param_5;
  memset(local_50,0,0x28);
  local_53[0] = '-';
  local_53[1] = 'h';
  local_53[2] = 0;
  piVar2 = local_50;
  __s = (char *)(param_2 + 0x10);
  do {
    sscanf(__s,"%x",piVar2);
    __s = __s + 0x10;
    piVar2 = piVar2 + 1;
  } while (__s != (char *)(param_2 + 0x60));
  iVar1 = strcmp((char *)(param_2 + 0x10),local_53);
  if (iVar1 == 0) {
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                       "{1: show Rx rate, 0:reset counter}\n");
      uVar3 = uVar3 + iVar1;
    }
    *param_3 = uVar3;
    *param_5 = uVar4;
  }
  else if (local_50[0] == 0) {
    phydm_reset_rx_rate_distribution(param_1);
    *param_3 = uVar3;
    *param_5 = uVar4;
  }
  else {
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"=====Rx SU rate Statistics=====\n");
      uVar3 = uVar3 + iVar1;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "[SU][1SS] {%d, %d, %d, %d | %d, %d, %d, %d | %d, %d}\n",
                         (uint)*(ushort *)(param_1 + 0x2634),(uint)*(ushort *)(param_1 + 0x2636),
                         (uint)*(ushort *)(param_1 + 0x2638),(uint)*(ushort *)(param_1 + 0x263a),
                         (uint)*(ushort *)(param_1 + 0x263c),(uint)*(ushort *)(param_1 + 0x263e),
                         (uint)*(ushort *)(param_1 + 0x2640),(uint)*(ushort *)(param_1 + 0x2642),
                         (uint)*(ushort *)(param_1 + 0x2644),(uint)*(ushort *)(param_1 + 0x2646));
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                           "=====Rx MU rate Statistics=====\n");
          uVar3 = uVar3 + iVar1;
          if (uVar3 < uVar4) {
            iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                             "[MU][1SS] {%d, %d, %d, %d | %d, %d, %d, %d | %d, %d}\n",
                             (uint)*(ushort *)(param_1 + 0x25c0),(uint)*(ushort *)(param_1 + 0x25c2)
                             ,(uint)*(ushort *)(param_1 + 0x25c4),
                             (uint)*(ushort *)(param_1 + 0x25c6),(uint)*(ushort *)(param_1 + 0x25c8)
                             ,(uint)*(ushort *)(param_1 + 0x25ca),
                             (uint)*(ushort *)(param_1 + 0x25cc),(uint)*(ushort *)(param_1 + 0x25ce)
                             ,(uint)*(ushort *)(param_1 + 0x25d0),
                             (uint)*(ushort *)(param_1 + 0x25d2));
            uVar3 = uVar3 + iVar1;
          }
        }
      }
    }
    *param_3 = uVar3;
    *param_5 = uVar4;
  }
  return;
}
