// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202a090、FUN_42017930、FUN_42019248、FUN_4202ab20、FUN_42019184，操作全局量 LAB_4202ad46、LAB_4202acfa，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202acb8
// 地址：0x4202acb8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202acb8(int param_1,uint param_2,int param_3)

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
  iVar3 = FUN_4202a090();
  if (iVar3 == 0) {
    iVar3 = FUN_42017930(*(undefined4 *)(param_1 + 0x10));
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
      if (uVar5 == 0) goto LAB_4202ad46;
    }
    else {
      uVar5 = (uVar4 & 7) >> 2;
      if (iVar3 == 2) {
        uVar5 = 1;
      }
      local_28.events = local_28.events | 1;
      if (uVar5 == 0) goto LAB_4202acfa;
    }
    local_28.events = local_28.events | 4;
  }
  else {
    if ((((param_2 & 7) == 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) &&
       (iVar3 = FUN_42019248(*(undefined4 *)(param_1 + 8)), iVar3 != 0)) {
      FUN_4202ab20(param_1);
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        return;
      }
      iVar3 = FUN_42019248(*(undefined4 *)(param_1 + 8));
      if (iVar3 == 0) goto LAB_4202ad4e;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      local_28.events = local_28.events | 1;
      if ((int)(param_2 << 0x1f) < 0) goto LAB_4202acf2;
    }
    else if ((int)(param_2 << 0x1f) < 0) {
LAB_4202acf2:
      local_28.events = local_28.events | 4;
    }
    else {
LAB_4202ad46:
      if (local_28.events == 0) goto LAB_4202ad4e;
    }
  }
LAB_4202acfa:
  uVar5 = param_2 & 4;
  if (uVar5 == 0) {
    param_3 = 0;
  }
  else {
    FUN_42019184(*(undefined4 *)(param_1 + 8));
  }
  do {
    iVar3 = poll(&local_28,1,param_3);
    if (-1 < iVar3) {
      if (uVar5 != 0) {
        FUN_4201916c(*(undefined4 *)(param_1 + 8));
      }
      if (iVar3 == 0) {
        local_28.revents = 0;
        FUN_4202a7c8(param_1,0,0,&local_2c);
      }
      else {
        uVar5 = (uint)(ushort)local_28.revents;
        if ((int)(uVar5 << 0x1c) < 0) {
          FUN_4202a66c(param_1);
        }
        else {
          uVar1 = local_28.revents & 1;
          uVar2 = local_28.revents & 4;
          FUN_4202a7c8(param_1,uVar5 & 1,(uVar5 & 7) >> 2,&local_2c);
          if (local_2c == 0) {
            if ((uVar1 != 0) && ((int)(param_2 << 0x1e) < 0)) {
              FUN_4202a9cc(param_1);
            }
            if ((uVar2 != 0) && ((int)(param_2 << 0x1f) < 0)) {
              FUN_4202ab20(param_1);
            }
          }
        }
      }
      goto LAB_4202ad4e;
    }
    iVar3 = FUN_42031b90();
  } while (iVar3 != 0);
  if (uVar5 != 0) {
    FUN_4201916c(*(undefined4 *)(param_1 + 8));
  }
LAB_4202ad4e:
  if ((*(int *)(param_1 + 8) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) {
    FUN_4202a77c(param_1);
  }
  return;
}
