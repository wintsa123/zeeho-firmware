// 功能：实现 td_thr_tsd：处理相关业务逻辑；调用 write、FUN_00012d4c、FUN_00013178、FUN_000130e4、FUN_00013594，使用字符串 "td_thr_tsd "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_tsd
// 地址：0x11e60
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

uint td_thr_tsd(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *local_40 [2];
  undefined1 auStack_38 [4];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;

  if (DAT_00025190 == 0) {
    iVar2 = *param_1;
    local_40[0] = *(uint **)(iVar2 + 0x130);
  }
  else {
    write(2,"td_thr_tsd\n",0xb);
    iVar2 = *param_1;
    local_40[0] = *(uint **)(iVar2 + 0x130);
  }
  if (local_40[0] == (uint *)0x0) {
    iVar2 = FUN_00012d4c(*(undefined4 *)(iVar2 + 8),"libpthread.so.0",0x21,iVar2 + 0x130);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = *param_1;
    local_40[0] = *(uint **)(iVar2 + 0x130);
  }
  local_40[1] = &local_34;
  local_2c = FUN_00013178(iVar2,iVar2 + 0x134,0x22,param_2);
  if (local_2c == 0x10) {
    return 9;
  }
  if (local_2c != 0) {
    return local_2c;
  }
  uVar5 = local_34 & 1;
  if (uVar5 == 0) {
    return 9;
  }
  local_40[0] = &local_2c;
  uVar3 = FUN_000130e4(*param_1,*param_1 + 0x17c,0x2a,1);
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar2 = *param_1;
  uVar6 = FUN_00013594(param_2,*(undefined4 *)(iVar2 + 0x180));
  local_40[0] = (uint *)param_1[1];
  local_40[1] = &local_30;
  uVar3 = FUN_00013178(iVar2,iVar2 + 100,8,(int)uVar6);
  if (uVar3 == 0x10) {
LAB_00011fba:
    uVar5 = 0xf;
  }
  else {
    if (uVar3 != 0) {
      return uVar3;
    }
    if (local_30 != 0) {
      local_2c = local_30;
      local_40[0] = &local_2c;
      uVar3 = FUN_000130e4(*param_1,*param_1 + 0x17c,0x2a,(int)((ulonglong)uVar6 >> 0x20));
      if (uVar3 == 0x10) goto LAB_00011fba;
      if (uVar3 != 0) {
        return uVar3;
      }
      iVar2 = *param_1;
      iVar4 = *(int *)(iVar2 + 0x15c);
      if (iVar4 == 0) {
        uVar3 = FUN_00013094(iVar2,iVar2 + 0x15c,0x26);
        if (uVar3 != 0) {
          return uVar3;
        }
        iVar2 = *param_1;
        iVar4 = *(int *)(iVar2 + 0x15c);
      }
      iVar4 = -(iVar4 + 7U & 0xfffffff8);
      puVar1 = auStack_38 + iVar4;
      iVar2 = ps_pdread(*(undefined4 *)(iVar2 + 8),local_2c,puVar1);
      if (iVar2 != 0) {
        return uVar5;
      }
      iVar2 = *param_1;
      *(undefined1 **)((int)local_40 + iVar4) = puVar1;
      *(uint **)((int)local_40 + iVar4 + 4) = &local_28;
      uVar5 = FUN_00013280(iVar2,iVar2 + 0x160,0x27,0);
      if (uVar5 != 0) {
        return uVar5;
      }
      if (local_28 == local_34) {
        iVar2 = *param_1;
        *(undefined4 **)((int)local_40 + iVar4 + 4) = &local_24;
        *(undefined1 **)((int)local_40 + iVar4) = puVar1;
        uVar5 = FUN_00013280(iVar2,iVar2 + 0x16c,0x28,0);
        if (uVar5 == 0) {
          *param_3 = local_24;
          return 0;
        }
        return uVar5;
      }
    }
    uVar5 = 0x11;
  }
  return uVar5;
}
