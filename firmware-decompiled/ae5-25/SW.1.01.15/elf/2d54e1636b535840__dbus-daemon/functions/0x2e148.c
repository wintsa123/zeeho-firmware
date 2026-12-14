// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d520、FUN_00039874、FUN_0001f9c4、FUN_0002dfb0、FUN_0001f900，操作全局量 LAB_0002e1d6、LAB_0002e18a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e148
// 地址：0x2e148
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e148(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_2c;
  pollfd local_28;

  local_28.fd = *(int *)(param_1 + 0x48);
  local_28.events = 0;
  iVar3 = FUN_0002d520();
  if (iVar3 == 0) {
    iVar3 = FUN_00039874(*(undefined4 *)(param_1 + 0x10));
    uVar4 = (uint)*(byte *)(param_1 + 0x44);
    uVar5 = (uVar4 & 0xf) >> 3;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    if (uVar5 == 0) {
      uVar5 = (uVar4 & 7) >> 2;
      if (iVar3 == 2) {
        uVar5 = 1;
      }
      if (uVar5 == 0) goto LAB_0002e1d6;
    }
    else {
      uVar5 = (uVar4 & 7) >> 2;
      if (iVar3 == 2) {
        uVar5 = 1;
      }
      local_28.events = local_28.events | 1;
      if (uVar5 == 0) goto LAB_0002e18a;
    }
    local_28.events = local_28.events | 4;
  }
  else {
    if ((((param_2 & 7) == 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) &&
       (iVar3 = FUN_0001f9c4(*(undefined4 *)(param_1 + 8)), iVar3 != 0)) {
      FUN_0002dfb0(param_1);
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        return;
      }
      iVar3 = FUN_0001f9c4(*(undefined4 *)(param_1 + 8));
      if (iVar3 == 0) goto LAB_0002e1de;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      local_28.events = local_28.events | 1;
      if ((int)(param_2 << 0x1f) < 0) goto LAB_0002e182;
    }
    else if ((int)(param_2 << 0x1f) < 0) {
LAB_0002e182:
      local_28.events = local_28.events | 4;
    }
    else {
LAB_0002e1d6:
      if (local_28.events == 0) goto LAB_0002e1de;
    }
  }
LAB_0002e18a:
  uVar5 = param_2 & 4;
  if (uVar5 == 0) {
    param_3 = 0;
  }
  else {
    FUN_0001f900(*(undefined4 *)(param_1 + 8));
  }
  do {
    iVar3 = poll(&local_28,1,param_3);
    if (-1 < iVar3) {
      if (uVar5 != 0) {
        FUN_0001f8e8(*(undefined4 *)(param_1 + 8));
      }
      if (iVar3 == 0) {
        local_28.revents = 0;
        FUN_0002dc58(param_1,0,0,&local_2c);
      }
      else {
        uVar5 = (uint)(ushort)local_28.revents;
        if ((int)(uVar5 << 0x1c) < 0) {
          FUN_0002dafc(param_1);
        }
        else {
          uVar1 = local_28.revents & 1;
          uVar2 = local_28.revents & 4;
          FUN_0002dc58(param_1,uVar5 & 1,(uVar5 & 7) >> 2,&local_2c);
          if (local_2c == 0) {
            if ((uVar1 != 0) && ((int)(param_2 << 0x1e) < 0)) {
              FUN_0002de5c(param_1);
            }
            if ((uVar2 != 0) && ((int)(param_2 << 0x1f) < 0)) {
              FUN_0002dfb0(param_1);
            }
          }
        }
      }
      goto LAB_0002e1de;
    }
    iVar3 = FUN_00035020();
  } while (iVar3 != 0);
  if (uVar5 != 0) {
    FUN_0001f8e8(*(undefined4 *)(param_1 + 8));
  }
LAB_0002e1de:
  if ((*(int *)(param_1 + 8) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) {
    FUN_0002dc0c(param_1);
  }
  return;
}
