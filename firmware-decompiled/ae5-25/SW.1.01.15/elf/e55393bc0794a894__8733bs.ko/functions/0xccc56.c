// 功能：实现 phydm_reg_monitor：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf，使用字符串 "%d"，并访问全局量 LAB_000cccc2，根据条件分支处理。
// 名称：phydm_reg_monitor
// 地址：0xccc56
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_reg_monitor(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  char *__s;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int local_54;
  int local_50;
  int aiStack_38 [3];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  uVar3 = *param_3;
  uVar4 = *param_5;
  piVar2 = &local_54;
  __s = (char *)(param_2 + 0x10);
  do {
    sscanf(__s,"%d",piVar2);
    __s = __s + 0x10;
    piVar2 = piVar2 + 1;
  } while (piVar2 != aiStack_38);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar4 <= uVar3) goto LAB_000cccc2;
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                     "reg_mntr {en} {0:all, 1:BB, 2:RF, 3:MAC 4:1/2/4 byte}\n");
    uVar3 = uVar3 + iVar1;
  }
  else {
    bVar5 = local_54 == 1;
    if (local_50 == 0) {
      *(bool *)(param_1 + 0x12b0) = bVar5;
      *(bool *)(param_1 + 0x12b1) = bVar5;
      *(bool *)(param_1 + 0x12b2) = bVar5;
      *(bool *)(param_1 + 0x12b3) = bVar5;
    }
    else if (local_50 == 1) {
      *(bool *)(param_1 + 0x12b0) = bVar5;
    }
    else if (local_50 == 2) {
      *(bool *)(param_1 + 0x12b1) = bVar5;
    }
    else if (local_50 == 3) {
      *(bool *)(param_1 + 0x12b2) = bVar5;
    }
    else if (local_50 == 4) {
      *(bool *)(param_1 + 0x12b3) = bVar5;
    }
  }
  if (uVar3 < uVar4) {
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"en: BB:%d, RF:%d, MAC:%d, byte:%d\n",
                     (uint)*(byte *)(param_1 + 0x12b0),(uint)*(byte *)(param_1 + 0x12b1),
                     (uint)*(byte *)(param_1 + 0x12b2),(uint)*(byte *)(param_1 + 0x12b3));
    uVar3 = uVar3 + iVar1;
  }
LAB_000cccc2:
  *param_3 = uVar3;
  *param_5 = uVar4;
  return;
}
