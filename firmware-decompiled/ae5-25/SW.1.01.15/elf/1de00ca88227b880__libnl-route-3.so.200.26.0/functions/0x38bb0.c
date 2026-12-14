// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_00038b58、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing %s link info"，并访问全局量 DAT_00071934，根据条件分支处理。
// 名称：FUN_00038bb0
// 地址：0x38bb0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00038bb0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_20;
  int local_1c;

  if (2 < nl_debug) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing %s link info","lib/route/link/macvlan.c",0x5f,
            "macvlan_parse",(char *)**(undefined4 **)(param_1 + 0x2c4));
    *piVar4 = iVar2;
  }
  iVar2 = nla_parse_nested(auStack_34,6,param_2,&DAT_00071934);
  if ((-1 < iVar2) && (iVar2 = FUN_00038b58(param_1), -1 < iVar2)) {
    puVar7 = *(undefined4 **)(param_1 + 0x37c);
    if (local_30 != 0) {
      uVar3 = nla_get_u32();
      puVar7[2] = puVar7[2] | 1;
      *puVar7 = uVar3;
    }
    if (local_2c != 0) {
      uVar1 = nla_get_u16();
      puVar7[2] = puVar7[2] | 2;
      *(undefined2 *)(puVar7 + 1) = uVar1;
    }
    iVar2 = 0;
    if (local_1c != 0) {
      if (local_20 == 0) {
        return 0;
      }
      iVar2 = nla_get_u32();
      puVar7[3] = iVar2;
      if (iVar2 != 0) {
        uVar3 = nla_data(local_20);
        uVar8 = 0;
        local_38 = nla_len(local_20);
        pvVar5 = calloc(puVar7[3],4);
        puVar7[5] = pvVar5;
        while ((iVar2 = nla_ok(uVar3,local_38), iVar2 != 0 && (uVar8 < (uint)puVar7[3]))) {
          iVar2 = nla_type(uVar3);
          if ((iVar2 == 4) && (iVar2 = nla_len(uVar3), 5 < iVar2)) {
            iVar2 = puVar7[5];
            uVar6 = nl_addr_alloc_attr(uVar3,0x1a);
            *(undefined4 *)(iVar2 + uVar8 * 4) = uVar6;
            uVar8 = uVar8 + 1;
          }
          uVar3 = nla_next(uVar3,&local_38);
        }
      }
      iVar2 = 0;
      puVar7[2] = puVar7[2] | 4;
    }
  }
  return iVar2;
}
