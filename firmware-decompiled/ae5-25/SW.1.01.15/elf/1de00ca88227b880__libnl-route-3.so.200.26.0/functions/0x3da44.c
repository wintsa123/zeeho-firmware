// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003da44
// 地址：0x3da44
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0003da44(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint local_1c [2];

  puVar4 = *(uint **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  uVar3 = puVar4[0x14];
  if ((int)(uVar3 << 0x1f) < 0) {
    local_1c[0] = *puVar4;
    iVar2 = nla_put(param_1,1,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    iVar2 = nla_put(param_1,2,4,puVar4 + 1);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x11) < 0) {
    iVar2 = nla_put(param_1,0x10,0x10,puVar4 + 2);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    local_1c[0] = puVar4[6];
    iVar2 = nla_put(param_1,3,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar2 = nla_put(param_1,4,4,puVar4 + 7);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x10) < 0) {
    iVar2 = nla_put(param_1,0x11,0x10,puVar4 + 8);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    local_1c[0]._1_3_ = (undefined3)(local_1c[0] >> 8);
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)puVar4[0xc]);
    iVar2 = nla_put(param_1,5,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    local_1c[0]._1_3_ = (undefined3)(local_1c[0] >> 8);
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x31));
    iVar2 = nla_put(param_1,6,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x19) < 0) {
    local_1c[0]._1_3_ = (undefined3)(local_1c[0] >> 8);
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x32));
    iVar2 = nla_put(param_1,7,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x18) < 0) {
    local_1c[0] = puVar4[0xd];
    iVar2 = nla_put(param_1,8,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x17) < 0) {
    local_1c[0] = puVar4[0xe];
    iVar2 = nla_put(param_1,9,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x16) < 0) {
    iVar2 = nla_put(param_1,10,4,puVar4 + 0xf);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x15) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)puVar4[0x10]);
    iVar2 = nla_put(param_1,0xb,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x14) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x41));
    iVar2 = nla_put(param_1,0xc,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x13) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x42));
    iVar2 = nla_put(param_1,0xd,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0x12) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x43));
    iVar2 = nla_put(param_1,0xe,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0xf) < 0) {
    local_1c[0] = (uint)(ushort)puVar4[0x11];
    iVar2 = nla_put(param_1,0xf,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0xe) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x46));
    iVar2 = nla_put(param_1,0x12,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0xd) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x47));
    iVar2 = nla_put(param_1,0x13,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0xc) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)puVar4[0x12]);
    iVar2 = nla_put(param_1,0x14,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 0xb) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x49));
    iVar2 = nla_put(param_1,0x15,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[0x14];
  }
  if ((int)(uVar3 << 10) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x4a));
    iVar2 = nla_put(param_1,0x16,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
  }
  uVar3 = (uint)*(byte *)((int)puVar4 + 0x33);
  if ((int)(uVar3 << 0x1f) < 0) {
    iVar2 = nla_put(param_1,0x17,0);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = (uint)*(byte *)((int)puVar4 + 0x33);
  }
  if ((-1 < (int)(uVar3 << 0x1d)) || (iVar2 = nla_put(param_1,0x18,0), -1 < iVar2)) {
    uVar3 = puVar4[0x14];
    if ((int)(uVar3 << 9) < 0) {
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x4b));
      iVar2 = nla_put(param_1,0x19,1,local_1c);
      if (iVar2 < 0) {
        return 0;
      }
      uVar3 = puVar4[0x14];
    }
    if ((int)(uVar3 << 8) < 0) {
      local_1c[0] = puVar4[0x13];
      iVar2 = nla_put(param_1,0x1a,4,local_1c);
      if (iVar2 < 0) {
        return 0;
      }
    }
    if ((-1 < (int)((uint)*(byte *)((int)puVar4 + 0x33) << 0x1e)) ||
       (iVar2 = nla_put(param_1,0x1b,0), -1 < iVar2)) {
      nla_nest_end(param_1,iVar1);
    }
  }
  return 0;
}
