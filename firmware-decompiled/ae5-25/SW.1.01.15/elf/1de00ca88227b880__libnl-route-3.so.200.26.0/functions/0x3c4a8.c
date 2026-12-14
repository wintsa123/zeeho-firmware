// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，操作全局量 LAB_0003c5ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c4a8
// 地址：0x3c4a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c4a8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 local_30;
  undefined4 local_2c;

  puVar6 = *(undefined2 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  iVar3 = *(int *)(puVar6 + 0x1e);
  if (iVar3 << 0x1f < 0) {
    local_30 = CONCAT22(local_30._2_2_,*puVar6);
    iVar3 = nla_put(param_1,1,2,&local_30);
    if (iVar3 < 0) {
      return 0;
    }
    iVar3 = *(int *)(puVar6 + 0x1e);
  }
  if (iVar3 << 0x1b < 0) {
    local_30._2_2_ = (undefined2)(local_30 >> 0x10);
    local_30 = CONCAT22(local_30._2_2_,puVar6[1]);
    iVar3 = nla_put(param_1,5,2,&local_30);
    if (iVar3 < 0) {
      return 0;
    }
    iVar3 = *(int *)(puVar6 + 0x1e);
  }
  if (iVar3 << 0x1e < 0) {
    local_30 = *(uint *)(puVar6 + 4);
    local_2c = *(undefined4 *)(puVar6 + 6);
    iVar3 = nla_put(param_1,2,8,&local_30);
    if (iVar3 < 0) {
      return 0;
    }
    iVar3 = *(int *)(puVar6 + 0x1e);
  }
  if (iVar3 << 0x1d < 0) {
    iVar3 = nla_nest_start(param_1,4);
    if (iVar3 == 0) {
      return 0;
    }
    uVar5 = 0;
    do {
      while (-1 < ((int)(uint)*(byte *)(puVar6 + 2) >> (uVar5 & 0xff)) << 0x1f) {
        uVar5 = uVar5 + 1;
        if (uVar5 == 8) goto LAB_0003c5ce;
      }
      local_2c = *(undefined4 *)(puVar6 + uVar5 * 2 + 8);
      local_30 = uVar5;
      iVar2 = nla_put(param_1,uVar5,8,&local_30);
      if (iVar2 < 0) {
        return 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 8);
LAB_0003c5ce:
    nla_nest_end(param_1,iVar3);
    iVar3 = *(int *)(puVar6 + 0x1e);
  }
  if (iVar3 << 0x1c < 0) {
    iVar3 = nla_nest_start(param_1,3);
    if (iVar3 == 0) {
      return 0;
    }
    uVar5 = 0;
    if (*(int *)(puVar6 + 0x18) != 0) {
      do {
        local_30 = *(uint *)(*(int *)(puVar6 + 0x1c) + uVar5 * 8);
        uVar4 = uVar5 + 1;
        local_2c = *(undefined4 *)(*(int *)(puVar6 + 0x1c) + uVar5 * 8 + 4);
        iVar2 = nla_put(param_1,uVar5,8,&local_30);
        if (iVar2 < 0) {
          return 0;
        }
        uVar5 = uVar4;
      } while (uVar4 < *(uint *)(puVar6 + 0x18));
    }
    nla_nest_end(param_1,iVar3);
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
