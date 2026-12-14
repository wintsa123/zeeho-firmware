// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_421a18a8、snprintf、memcpy、fprintf，使用字符串 "%d"，并访问全局量 LAB_421a19b6，按多分支选择处理路径。
// 名称：FUN_421a18ac
// 地址：0x421a18ac
// 组件：liblog.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_421a18ac(undefined4 *param_1,uint *param_2,undefined4 *param_3,size_t *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  char *__s;
  undefined8 uVar7;
  byte *local_38;
  uint local_34;
  char *local_30;
  size_t local_2c [2];

  uVar4 = *param_2;
  __s = (char *)*param_3;
  local_2c[0] = *param_4;
  pbVar6 = (byte *)*param_1;
  if (uVar4 == 0) {
    return -1;
  }
  local_38 = pbVar6 + 1;
  local_34 = uVar4 - 1;
  local_30 = __s;
  switch((uint)*pbVar6) {
  case 0:
    if (local_34 < 4) {
      return -1;
    }
    uVar7 = FUN_421a18a8();
    local_38 = pbVar6 + 5;
    local_34 = uVar4 - 5;
    uVar4 = snprintf(__s,(size_t)((ulonglong)uVar7 >> 0x20),"%d",(int)uVar7);
    break;
  case 1:
    if (local_34 < 8) {
      return -1;
    }
    uVar7 = *(undefined8 *)local_38;
    local_38 = pbVar6 + 9;
    uVar3 = local_34;
    local_34 = uVar4 - 9;
    uVar4 = snprintf(__s,local_2c[0],"%lld",uVar3,uVar7);
    break;
  case 2:
    if (local_34 < 4) {
      return -1;
    }
    uVar7 = FUN_421a18a8();
    __n = (size_t)((ulonglong)uVar7 >> 0x20);
    uVar3 = (uint)uVar7;
    local_34 = uVar4 - 5;
    local_38 = pbVar6 + 5;
    if (local_34 < uVar3) {
      return -1;
    }
    if (uVar3 < __n) {
      memcpy(__s,local_38,uVar3);
      local_30 = local_30 + uVar3;
      local_2c[0] = local_2c[0] - uVar3;
    }
    else if (__n != 0) {
      memcpy(__s,local_38,__n);
      local_30 = local_30 + local_2c[0];
      local_2c[0] = 0;
      goto LAB_421a19b6;
    }
    local_38 = local_38 + uVar3;
    local_34 = local_34 - uVar3;
    goto LAB_421a1922;
  case 3:
    if (local_34 == 0) {
      return -1;
    }
    local_38 = pbVar6 + 2;
    local_34 = uVar4 - 2;
    bVar1 = pbVar6[1];
    if (local_2c[0] != 0) {
      local_30 = __s + 1;
      *__s = '[';
      local_2c[0] = local_2c[0] - 1;
      for (iVar5 = 0; iVar5 < (int)(uint)bVar1; iVar5 = iVar5 + 1) {
        iVar2 = FUN_421a18ac(&local_38,&local_34,&local_30,local_2c);
        if (iVar2 != 0) goto LAB_421a1924;
        if (iVar5 < (int)(bVar1 - 1)) {
          if (local_2c[0] == 0) goto LAB_421a19b6;
          *local_30 = ',';
          local_2c[0] = local_2c[0] - 1;
          local_30 = local_30 + 1;
        }
      }
      if (local_2c[0] != 0) {
        *local_30 = ']';
        local_2c[0] = local_2c[0] - 1;
        local_30 = local_30 + 1;
        goto LAB_421a1922;
      }
    }
    goto LAB_421a19b6;
  default:
    fprintf(_DAT_840172c8,"Unknown binary event type %d\n",(uint)*pbVar6);
    return -1;
  }
  if (uVar4 < local_2c[0]) {
    local_30 = local_30 + uVar4;
    local_2c[0] = local_2c[0] - uVar4;
LAB_421a1922:
    iVar2 = 0;
  }
  else {
LAB_421a19b6:
    iVar2 = 1;
  }
LAB_421a1924:
  *param_1 = local_38;
  *param_2 = local_34;
  *param_3 = local_30;
  *param_4 = local_2c[0];
  return iVar2;
}
