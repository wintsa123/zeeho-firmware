// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00034858
// 地址：0x34858
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034858(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 local_1c;

  puVar4 = *(undefined1 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  uVar3 = *(uint *)(puVar4 + 0x1c);
  if ((int)(uVar3 << 0x1f) < 0) {
    local_1c = *(undefined4 *)(puVar4 + 0x10);
    iVar2 = nla_put(param_1,1,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    local_1c._2_2_ = (undefined2)((uint)local_1c >> 0x10);
    local_1c = CONCAT22(local_1c._2_2_,*(undefined2 *)(puVar4 + 4));
    iVar2 = nla_put(param_1,2,2,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((uVar3 & 3) != 0) {
    local_1c._2_2_ = (undefined2)((uint)local_1c >> 0x10);
    local_1c = CONCAT22(local_1c._2_2_,*(undefined2 *)(puVar4 + 6));
    iVar2 = nla_put(param_1,3,2,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    local_1c = *(undefined4 *)(puVar4 + 8);
    iVar2 = nla_put(param_1,4,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    local_1c = *(undefined4 *)(puVar4 + 0xc);
    iVar2 = nla_put(param_1,5,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    local_1c = *(undefined4 *)(puVar4 + 0x14);
    iVar2 = nla_put(param_1,6,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x19) < 0) {
    local_1c = *(undefined4 *)(puVar4 + 0x18);
    iVar2 = nla_put(param_1,7,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x18) < 0) {
    local_1c._1_3_ = (undefined3)((uint)local_1c >> 8);
    local_1c = CONCAT31(local_1c._1_3_,*puVar4);
    iVar2 = nla_put(param_1,8,1,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x17) < 0) {
    local_1c._1_3_ = (undefined3)((uint)local_1c >> 8);
    local_1c = CONCAT31(local_1c._1_3_,puVar4[1]);
    iVar2 = nla_put(param_1,9,1,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(puVar4 + 0x1c);
  }
  if ((int)(uVar3 << 0x16) < 0) {
    local_1c = CONCAT31(local_1c._1_3_,puVar4[2]);
    iVar2 = nla_put(param_1,10,1,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
