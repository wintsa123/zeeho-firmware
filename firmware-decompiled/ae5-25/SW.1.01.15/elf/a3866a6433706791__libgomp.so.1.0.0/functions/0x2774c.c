// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strlen、FUN_0002e650，使用字符串 "0-%lu"，并访问全局量 DAT_00042460，根据条件分支处理。
// 名称：FUN_0002774c
// 地址：0x2774c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002774c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint local_48;
  int local_44;
  char local_38 [20];

  if (((int)param_4 < 0) || (DAT_00042460 <= param_4)) {
    local_44 = DAT_00042498;
    if (DAT_00042498 == 0) {
      if (DAT_000421f0 < 2) {
        local_38[0] = '0';
        local_38[1] = '\0';
      }
      else {
        sprintf(local_38,"0-%lu",DAT_000421f0 - 1);
      }
      sVar2 = strlen(local_38);
      FUN_0002e650(param_1,param_2,param_3,local_38,sVar2);
      return;
    }
  }
  else {
    local_44 = *(int *)(DAT_0004243c + param_4 * 4);
  }
  bVar1 = false;
  uVar3 = 0;
  uVar4 = DAT_00042494 * 8;
  local_48 = uVar4;
  do {
    if (((uVar4 == uVar3) || (DAT_00042494 <= uVar3 >> 3)) ||
       (-1 < (int)((*(uint *)(local_44 + (uVar3 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f))) {
      if (bVar1) {
        if (local_48 + 1 != uVar3) {
          bVar1 = false;
          sprintf(local_38,"-%lu",uVar3 - 1);
          goto LAB_000277ce;
        }
        bVar1 = false;
      }
    }
    else if (!bVar1) {
      bVar1 = true;
      __s = local_38;
      if (uVar4 != local_48) {
        __s = local_38 + 1;
        local_38[0] = 0x2c;
      }
      sprintf(__s,"%lu",uVar3);
      local_48 = uVar3;
LAB_000277ce:
      sVar2 = strlen(local_38);
      FUN_0002e650(param_1,param_2,param_3,local_38,sVar2);
    }
    bVar5 = uVar4 == uVar3;
    uVar3 = uVar3 + 1;
    if (bVar5) {
      return;
    }
  } while( true );
}
