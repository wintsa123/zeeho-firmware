// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000338f0
// 地址：0x338f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000338f0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 local_1c;

  puVar5 = *(undefined1 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  uVar4 = *(uint *)(puVar5 + 0x30);
  if ((int)(uVar4 << 0x1f) < 0) {
    local_1c = *(undefined4 *)(puVar5 + 8);
    iVar2 = nla_put(param_1,1,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    iVar2 = nla_put(param_1,2,0x10,puVar5 + 0x10);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    iVar2 = nla_put(param_1,3,0x10,puVar5 + 0x20);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    local_1c._1_3_ = (undefined3)((uint)local_1c >> 8);
    local_1c = CONCAT31(local_1c._1_3_,*puVar5);
    iVar2 = nla_put(param_1,4,1,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    local_1c = CONCAT31(local_1c._1_3_,puVar5[1]);
    iVar2 = nla_put(param_1,5,1,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  if ((int)(uVar4 << 0x1a) < 0) {
    local_1c._1_3_ = (undefined3)((uint)local_1c >> 8);
    local_1c = CONCAT31(local_1c._1_3_,puVar5[2]);
    iVar2 = nla_put(param_1,6,1,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  if ((int)(uVar4 << 0x19) < 0) {
    local_1c = *(undefined4 *)(puVar5 + 4);
    iVar2 = nla_put(param_1,8,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  if ((int)(uVar4 << 0x17) < 0) {
    local_1c = *(undefined4 *)(puVar5 + 0xc);
    iVar2 = nla_put(param_1,7,4,&local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar4 = *(uint *)(puVar5 + 0x30);
  }
  uVar3 = (undefined1)(uVar4 & 0x80);
  if ((uVar4 & 0x80) != 0) {
    uVar3 = puVar5[3];
  }
  local_1c = CONCAT31(local_1c._1_3_,uVar3);
  iVar2 = nla_put(param_1,9,1,&local_1c);
  if (-1 < iVar2) {
    nla_nest_end(param_1,iVar1);
  }
  return 0;
}
