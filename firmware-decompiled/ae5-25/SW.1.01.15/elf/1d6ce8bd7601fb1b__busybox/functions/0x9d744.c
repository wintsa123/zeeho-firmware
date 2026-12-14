// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d614、FUN_0009d594、FUN_0009d686、FUN_0009d56a、FUN_0009d544，操作全局量 LAB_0009d840，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d744
// 地址：0x9d744
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d744(uint param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_f0;
  int local_ec;
  uint local_e8 [49];

  uVar2 = param_3 * param_2;
  local_f0 = 1;
  local_ec = 0;
  if (uVar2 == 0) {
    return;
  }
  uVar6 = (uVar2 - param_3) + param_1;
  local_e8[0] = param_3;
  local_e8[1] = param_3;
  puVar3 = local_e8;
  do {
    uVar4 = *puVar3 + param_3 + puVar3[1];
    puVar3[2] = uVar4;
    puVar3 = puVar3 + 1;
  } while (uVar4 < uVar2);
  iVar5 = 1;
  for (; param_1 < uVar6; param_1 = param_1 + param_3) {
    if ((local_f0 & 3) == 3) {
      iVar1 = iVar5 + 2;
      FUN_0009d614(param_1,param_3,param_4,iVar5,local_e8);
      FUN_0009d594(&local_f0,2);
    }
    else {
      if (local_e8[iVar5 + -1] < uVar6 - param_1) {
        FUN_0009d614(param_1,param_3,param_4,iVar5,local_e8);
      }
      else {
        FUN_0009d686(param_1,param_3,param_4,&local_f0,iVar5,0,local_e8);
      }
      if (iVar5 == 1) {
        iVar1 = 0;
        FUN_0009d56a(&local_f0,1);
      }
      else {
        iVar1 = 1;
        FUN_0009d56a(&local_f0,iVar5 + -1);
      }
    }
    local_f0 = local_f0 | 1;
    iVar5 = iVar1;
  }
  FUN_0009d686(param_1,param_3,param_4,&local_f0,iVar5,0,local_e8);
  do {
    if (iVar5 == 1) {
      if ((local_f0 == 1) && (local_ec == 0)) {
        return;
      }
LAB_0009d840:
      iVar1 = FUN_0009d544(&local_f0);
      FUN_0009d594(&local_f0,iVar1);
      iVar5 = iVar1 + iVar5;
    }
    else {
      if (iVar5 < 2) goto LAB_0009d840;
      iVar1 = iVar5 + -2;
      FUN_0009d56a(&local_f0,2);
      local_f0 = local_f0 ^ 7;
      FUN_0009d594(&local_f0,1);
      FUN_0009d686(param_1 - (local_e8[iVar1] + param_3),param_3,param_4,&local_f0,iVar5 + -1,1,
                   local_e8);
      FUN_0009d56a(&local_f0,1);
      local_f0 = local_f0 | 1;
      FUN_0009d686(param_1 - param_3,param_3,param_4,&local_f0,iVar1,1,local_e8);
      iVar5 = iVar1;
    }
    param_1 = param_1 - param_3;
  } while( true );
}
