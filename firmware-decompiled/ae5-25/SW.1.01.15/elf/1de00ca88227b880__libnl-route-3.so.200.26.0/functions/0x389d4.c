// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nl_addr_get_len、nl_addr_get_binary_addr、nla_nest_end，操作全局量 LAB_000389f4、LAB_00038a26，根据条件分支处理，包含循环遍历。
// 名称：FUN_000389d4
// 地址：0x389d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000389d4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_24 [2];

  puVar7 = *(undefined4 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  uVar6 = puVar7[2];
  if ((int)(uVar6 << 0x1f) < 0) {
    local_24[0] = *puVar7;
    iVar2 = nla_put(param_1,1,4,local_24);
    if (-1 < iVar2) {
      uVar6 = puVar7[2];
      goto LAB_000389f4;
    }
  }
  else {
LAB_000389f4:
    if ((int)(uVar6 << 0x1e) < 0) {
      local_24[0] = CONCAT22(local_24[0]._2_2_,*(undefined2 *)(puVar7 + 1));
      iVar2 = nla_put(param_1,2,2,local_24);
      if (iVar2 < 0) goto LAB_00038a26;
      uVar6 = puVar7[2];
    }
    uVar3 = 0;
    if ((uVar6 & 4) == 0) goto LAB_000389fe;
    local_24[0] = puVar7[4];
    iVar2 = nla_put(param_1,3,4,local_24);
    if ((-1 < iVar2) && (iVar2 = nla_nest_start(param_1,5), iVar2 != 0)) {
      if (puVar7[3] != 0) {
        uVar6 = 0;
        do {
          uVar3 = nl_addr_get_len(*(undefined4 *)(puVar7[5] + uVar6 * 4));
          uVar4 = nl_addr_get_binary_addr(*(undefined4 *)(puVar7[5] + uVar6 * 4));
          uVar6 = uVar6 + 1;
          iVar5 = nla_put(param_1,4,uVar3,uVar4);
          if (iVar5 < 0) {
            uVar3 = 0xfffffffb;
            goto LAB_00038aa8;
          }
        } while (uVar6 < (uint)puVar7[3]);
      }
      uVar3 = 0;
LAB_00038aa8:
      nla_nest_end(param_1,iVar2);
      goto LAB_000389fe;
    }
  }
LAB_00038a26:
  uVar3 = 0xfffffffb;
LAB_000389fe:
  nla_nest_end(param_1,iVar1);
  return uVar3;
}
