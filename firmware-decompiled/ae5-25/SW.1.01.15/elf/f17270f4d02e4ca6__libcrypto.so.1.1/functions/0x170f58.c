// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、__isoc99_sscanf、CONF_parse_list、memcpy、memset，使用字符串 "%d.%d.%d.%d"，并访问全局量 LAB_00171024，根据条件分支处理。
// 名称：FUN_00170f58
// 地址：0x170f58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00170f58(uint *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  size_t __n;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38 [4];
  undefined8 local_28;
  int local_20;

  pcVar3 = strchr(param_2,0x3a);
  if (pcVar3 == (char *)0x0) {
    iVar4 = __isoc99_sscanf(param_2,"%d.%d.%d.%d",&local_44,&local_40,&local_3c,local_38);
    if ((((iVar4 == 4) && (local_44 < 0x100)) && (local_40 < 0x100)) &&
       ((local_3c < 0x100 && (local_38[0] < 0x100)))) {
      *(char *)param_1 = (char)local_44;
      *(char *)((int)param_1 + 1) = (char)local_40;
      *(char *)((int)param_1 + 2) = (char)local_3c;
      *(char *)((int)param_1 + 3) = (char)local_38[0];
      return 4;
    }
    return 0;
  }
  local_28 = -0x100000000;
  local_20 = 0;
  iVar4 = CONF_parse_list(param_2,0x3a,0,FUN_00170034 + 1,local_38);
  if (iVar4 == 0) {
    return 0;
  }
  sVar2 = local_28._4_4_;
  sVar1 = (size_t)local_28;
  if (local_28._4_4_ == 0xffffffff) {
    if ((size_t)local_28 != 0x10) {
      return 0;
    }
  }
  else {
    if ((size_t)local_28 == 0x10) {
      return 0;
    }
    if (3 < local_20) {
      return 0;
    }
    if (local_20 == 3) {
      if (0 < (int)(size_t)local_28) {
        return 0;
      }
    }
    else {
      if (local_20 != 2) {
        if (local_28._4_4_ == 0) {
          return 0;
        }
        if (local_28._4_4_ == (size_t)local_28) {
          return 0;
        }
        if (local_28 < 0) goto LAB_00171024;
        __n = 0x10 - (size_t)local_28;
        memcpy(param_1,local_38,local_28._4_4_);
        memset((undefined1 *)((int)param_1 + sVar2),0,__n);
        goto LAB_00170fc4;
      }
      if (local_28._4_4_ != 0 && local_28._4_4_ != (size_t)local_28) {
        return 0;
      }
    }
    if (-1 < local_28) {
      __n = 0x10 - (size_t)local_28;
      memcpy(param_1,local_38,local_28._4_4_);
      memset((undefined1 *)((int)param_1 + sVar2),0,__n);
      if (sVar2 == sVar1) {
        return 0x10;
      }
LAB_00170fc4:
      memcpy((undefined1 *)(__n + sVar2 + (int)param_1),(void *)((int)local_38 + sVar2),
             sVar1 - sVar2);
      return 0x10;
    }
  }
LAB_00171024:
  *param_1 = local_38[0];
  param_1[1] = local_38[1];
  param_1[2] = local_38[2];
  param_1[3] = local_38[3];
  return 0x10;
}
