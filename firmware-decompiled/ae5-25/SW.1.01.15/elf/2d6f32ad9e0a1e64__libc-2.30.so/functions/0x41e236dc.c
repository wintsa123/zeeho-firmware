// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、cbc_crypt、ecb_crypt、xdr_authdes_cred、xdr_authdes_verf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e236dc
// 地址：0x41e236dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e236dc(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_3c;
  int local_38;
  int iStack_34;
  timeval local_30;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint local_1c;

  iVar5 = *(int *)(param_1 + 0x24);
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  uVar2 = local_30.tv_usec + *(int *)(iVar5 + 0x2c);
  iVar4 = *(int *)(iVar5 + 0x34);
  uVar6 = local_30.tv_sec + *(int *)(iVar5 + 0x28);
  uVar3 = uVar2;
  if (999999 < uVar2) {
    uVar3 = uVar2 - 0xf4000;
  }
  *(uint *)(iVar5 + 0x58) = uVar6;
  if (999999 < uVar2) {
    uVar3 = uVar3 - 0x240;
    uVar6 = uVar6 + 1;
  }
  *(uint *)(iVar5 + 0x5c) = uVar3;
  if (999999 < uVar2) {
    *(uint *)(iVar5 + 0x58) = uVar6;
  }
  uStack_24 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
  local_28 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
  if (iVar4 == 0) {
    uVar3 = *(uint *)(iVar5 + 0x10);
    uVar2 = uVar3 - 1;
    local_1c = uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
    local_20 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
    local_38 = iVar4;
    iStack_34 = iVar4;
    iVar4 = cbc_crypt((char *)(param_1 + 0x18),(char *)&local_28,0x10,0,(char *)&local_38);
  }
  else {
    iVar4 = ecb_crypt((char *)(param_1 + 0x18),(char *)&local_28,8,0);
  }
  if (iVar4 < 2) {
    *(uint *)(iVar5 + 0x4c) = local_28;
    *(uint *)(iVar5 + 0x50) = uStack_24;
    if (*(int *)(iVar5 + 0x34) == 0) {
      *(uint *)(iVar5 + 0x44) = local_20;
      local_3c = *(int *)(iVar5 + 4) + 0x14;
      *(uint *)(iVar5 + 0x54) = local_1c;
    }
    else {
      *(undefined4 *)(iVar5 + 0x54) = 0;
      local_3c = 8;
      *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(iVar5 + 0x30);
    }
    puVar1 = (undefined4 *)(**(code **)(*(int *)(param_2 + 4) + 0x18))(param_2,8);
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = (**(code **)(*(int *)(param_2 + 4) + 0x24))(param_2,param_1);
      if (iVar4 == 0) {
        return false;
      }
      iVar4 = (**(code **)(*(int *)(param_2 + 4) + 0x24))(param_2,&local_3c);
      if (iVar4 == 0) {
        return false;
      }
    }
    else {
      *puVar1 = 0x3000000;
      puVar1[1] = local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 | (local_3c >> 0x10 & 0xff) << 8
                  | local_3c >> 0x18;
    }
    iVar4 = xdr_authdes_cred(param_2,iVar5 + 0x34);
    if (iVar4 != 0) {
      local_3c = 0xc;
      puVar1 = (undefined4 *)(**(code **)(*(int *)(param_2 + 4) + 0x18))(param_2,8);
      if (puVar1 == (undefined4 *)0x0) {
        iVar4 = (**(code **)(*(int *)(param_2 + 4) + 0x24))(param_2,param_1 + 0xc);
        if (iVar4 == 0) {
          return false;
        }
        iVar4 = (**(code **)(*(int *)(param_2 + 4) + 0x24))(param_2,&local_3c);
        if (iVar4 == 0) {
          return false;
        }
      }
      else {
        *puVar1 = 0x3000000;
        puVar1[1] = local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 |
                    (local_3c >> 0x10 & 0xff) << 8 | local_3c >> 0x18;
      }
      iVar4 = xdr_authdes_verf(param_2,(uint *)(iVar5 + 0x4c));
      return iVar4 != 0;
    }
  }
  return false;
}
