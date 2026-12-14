// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d760、strlen、FUN_4202c804、FUN_4202d738、FUN_4202d714，操作全局量 LAB_4202cb8e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4202cacc
// 地址：0x4202cacc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202cacc(int param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,int *param_6)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  char *pcVar6;
  uint local_20;
  uint local_1c;

  switch(param_3) {
  case 0x62:
    local_20 = (uint)(*param_4 != 0);
    goto joined_r0x4202cb04;
  default:
    uVar1 = 0;
    break;
  case 100:
  case 0x74:
  case 0x78:
    local_20 = *param_4;
    uVar5 = param_4[1];
    local_1c = uVar5;
    if (param_5 != 0x6c) {
      local_1c = local_20 << 0x18 | (local_20 >> 8 & 0xff) << 0x10 | (local_20 >> 0x10 & 0xff) << 8
                 | local_20 >> 0x18;
      local_20 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
    }
    iVar3 = *(int *)(param_1 + 4);
    uVar1 = FUN_4202d760(param_1,param_2,&local_20);
    if (param_6 != (int *)0x0) {
      *param_6 = (*(int *)(param_1 + 4) + param_2) - iVar3;
    }
    break;
  case 0x67:
    pcVar6 = (char *)*param_4;
    sVar2 = strlen(pcVar6);
    uVar1 = FUN_4202c804(1,param_1,param_2,pcVar6,sVar2,0x6c,param_6);
    return uVar1;
  case 0x68:
  case 0x69:
  case 0x75:
    local_20 = *param_4;
joined_r0x4202cb04:
    if (param_5 != 0x6c) {
      local_20 = local_20 << 0x18 | (local_20 >> 8 & 0xff) << 0x10 | (local_20 >> 0x10 & 0xff) << 8
                 | local_20 >> 0x18;
    }
    iVar3 = *(int *)(param_1 + 4);
    uVar1 = FUN_4202d738(param_1,param_2,&local_20);
    if (param_6 != (int *)0x0) {
LAB_4202cb8e:
      *param_6 = (*(int *)(param_1 + 4) - iVar3) + param_2;
      return uVar1;
    }
    break;
  case 0x6e:
  case 0x71:
    uVar4 = (ushort)*param_4;
    if (param_5 != 0x6c) {
      uVar4 = uVar4 << 8 | uVar4 >> 8;
    }
    iVar3 = *(int *)(param_1 + 4);
    local_20 = CONCAT22(local_20._2_2_,uVar4);
    uVar1 = FUN_4202d714(param_1,param_2,&local_20);
    if (param_6 == (int *)0x0) {
      return uVar1;
    }
    goto LAB_4202cb8e;
  case 0x6f:
  case 0x73:
    pcVar6 = (char *)*param_4;
    sVar2 = strlen(pcVar6);
    uVar1 = FUN_4202c804(0,param_1,param_2,pcVar6,sVar2,param_5,param_6);
    return uVar1;
  case 0x79:
    iVar3 = FUN_4202d5bc(param_1,param_2,(char)*param_4);
    uVar1 = 0;
    if ((iVar3 != 0) && (uVar1 = 1, param_6 != (int *)0x0)) {
      uVar1 = 1;
      *param_6 = param_2 + 1;
    }
  }
  return uVar1;
}
