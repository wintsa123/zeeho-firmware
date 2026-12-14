// 功能：实现 rtw_p2p_ch_inclusion：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x689、0x68d。
// 名称：rtw_p2p_ch_inclusion
// 地址：0x5c5f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_p2p_ch_inclusion(int param_1,char *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;

  iVar4 = *(int *)(param_1 + 0x14);
  uVar1 = 0;
  if (param_3 != 0) {
    pcVar7 = param_2 + param_3;
    uVar1 = 0;
    uVar6 = 0;
    do {
      uVar5 = (uint)*(byte *)(iVar4 + 0x689);
      if ((int)uVar6 < (int)uVar5) {
        iVar2 = iVar4 + uVar6 * 0x10;
        uVar3 = uVar6;
        do {
          if (*(char *)(iVar2 + 0x68d) == *param_2) {
            *(char *)(param_4 + uVar1) = *param_2;
            uVar1 = uVar1 + 1 & 0xff;
            uVar6 = uVar3;
            break;
          }
          uVar3 = uVar3 + 1;
          iVar2 = iVar2 + 0x10;
        } while (uVar3 != uVar5);
      }
      param_2 = param_2 + 1;
    } while (param_2 != pcVar7);
  }
  return uVar1;
}
