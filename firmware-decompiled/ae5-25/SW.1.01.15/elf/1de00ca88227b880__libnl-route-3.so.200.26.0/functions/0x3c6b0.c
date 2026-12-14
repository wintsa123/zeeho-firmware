// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_0003c66c、nla_get_u16，使用字符串 "DBG<3>%20s:%-4u %s: Parsing VLAN link info "，并访问全局量 DAT_00071b84，根据条件分支处理。
// 名称：FUN_0003c6b0
// 地址：0x3c6b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003c6b0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 uVar13;
  undefined4 local_48 [2];
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (2 < nl_debug) {
    piVar9 = __errno_location();
    iVar2 = *piVar9;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing VLAN link info\n","lib/route/link/vlan.c",0x5c,
            "vlan_parse");
    *piVar9 = iVar2;
  }
  iVar2 = nla_parse_nested(auStack_40,5,param_2,&DAT_00071b84);
  if ((-1 < iVar2) && (iVar2 = FUN_0003c66c(param_1), -1 < iVar2)) {
    puVar12 = *(undefined2 **)(param_1 + 0x37c);
    if (local_3c != 0) {
      uVar1 = nla_get_u16();
      *(uint *)(puVar12 + 0x1e) = *(uint *)(puVar12 + 0x1e) | 1;
      *puVar12 = uVar1;
    }
    if (local_2c != 0) {
      uVar1 = nla_get_u16();
      *(uint *)(puVar12 + 0x1e) = *(uint *)(puVar12 + 0x1e) | 0x10;
      puVar12[1] = uVar1;
    }
    if (local_38 != 0) {
      nla_memcpy(local_48,local_38,8);
      *(undefined4 *)(puVar12 + 4) = local_48[0];
      *(uint *)(puVar12 + 0x1e) = *(uint *)(puVar12 + 0x1e) | 2;
    }
    if (local_30 != 0) {
      *(undefined1 *)(puVar12 + 2) = 0;
      *(undefined4 *)(puVar12 + 8) = 0;
      *(undefined4 *)(puVar12 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(puVar12 + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar12 + 0xe) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(puVar12 + 0x10) = 0;
      *(undefined4 *)(puVar12 + 0x12) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar12 + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar12 + 0x16) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar3 = nla_data(local_30);
      local_48[0] = nla_len(local_30);
      while (iVar2 = nla_ok(uVar3,local_48[0]), iVar2 != 0) {
        uVar6 = nla_len(uVar3);
        if (uVar6 < 8) {
          return -7;
        }
        puVar4 = (uint *)nla_data(uVar3);
        uVar6 = *puVar4;
        if (7 < uVar6) {
          return -7;
        }
        uVar10 = puVar4[1];
        *(byte *)(puVar12 + 2) = *(byte *)(puVar12 + 2) | (byte)(1 << (uVar6 & 0xff));
        *(uint *)(puVar12 + (uVar6 + 4) * 2) = uVar10;
        uVar3 = nla_next(uVar3,local_48);
      }
      *(uint *)(puVar12 + 0x1e) = *(uint *)(puVar12 + 0x1e) | 4;
    }
    iVar2 = 0;
    if (local_34 != 0) {
      uVar3 = nla_data();
      iVar2 = 0;
      local_48[0] = nla_len(local_34);
      while (iVar5 = nla_ok(uVar3,local_48[0]), iVar5 != 0) {
        uVar6 = nla_len(uVar3);
        iVar2 = iVar2 + 1;
        if (uVar6 < 8) {
          return -7;
        }
        uVar3 = nla_next(uVar3,local_48);
      }
      uVar6 = iVar2 + 0x20U & 0xffffffe0;
      *(uint *)(puVar12 + 0x1a) = uVar6;
      pvVar7 = calloc(uVar6,8);
      *(void **)(puVar12 + 0x1c) = pvVar7;
      if (pvVar7 == (void *)0x0) {
        iVar2 = -5;
      }
      else {
        uVar3 = nla_data(local_34);
        local_48[0] = nla_len(local_34);
        iVar2 = 0;
        while (iVar5 = nla_ok(uVar3,local_48[0]), iVar5 != 0) {
          puVar8 = (undefined4 *)nla_data(uVar3);
          if (3 < nl_debug) {
            piVar9 = __errno_location();
            iVar5 = *piVar9;
            fprintf(stderr,"DBG<4>%20s:%-4u %s: Assigning egress qos mapping %d\n",
                    "lib/route/link/vlan.c",0xae,"vlan_parse",iVar2);
            *piVar9 = iVar5;
          }
          iVar11 = *(int *)(puVar12 + 0x1c);
          uVar13 = puVar8[1];
          iVar5 = iVar2 * 8;
          *(undefined4 *)(iVar11 + iVar2 * 8) = *puVar8;
          iVar2 = iVar2 + 1;
          *(undefined4 *)(iVar11 + iVar5 + 4) = uVar13;
          uVar3 = nla_next(uVar3,local_48);
        }
        *(int *)(puVar12 + 0x18) = iVar2;
        *(uint *)(puVar12 + 0x1e) = *(uint *)(puVar12 + 0x1e) | 8;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
