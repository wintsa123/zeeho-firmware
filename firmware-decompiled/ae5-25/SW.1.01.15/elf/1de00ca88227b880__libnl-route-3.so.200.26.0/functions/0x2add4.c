// 功能：实现 rtnl_ematch_parse_attr：解析输入并执行相应处理流程；调用 __errno_location、fprintf、nla_parse_nested、nla_data、nla_len，使用字符串 "DBG<2>%20s:%-4u %s: Parsing attribute %p as e…"，并访问全局量 DAT_00070d7c，根据条件分支处理。
// 名称：rtnl_ematch_parse_attr
// 地址：0x2add4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_ematch_parse_attr(void *param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  FILE *param0;
  int *piVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *__ptr;
  ushort *puVar7;
  int iVar8;
  ushort *param6;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *local_5c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;

  if (1 < nl_debug) {
    piVar3 = __errno_location();
    iVar13 = *piVar3;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Parsing attribute %p as ematch tree\n",
            "lib/route/cls/ematch.c",0x196,"rtnl_ematch_parse_attr",param_1);
    *piVar3 = iVar13;
  }
  iVar13 = nla_parse_nested(auStack_34,2,param_1,&DAT_00070d7c);
  if (iVar13 < 0) {
    return iVar13;
  }
  if (local_30 != 0) {
    puVar4 = (ushort *)nla_data();
    uVar12 = (uint)*puVar4;
    if (uVar12 == 0) {
      if (nl_debug < 2) {
        return 0;
      }
      piVar3 = __errno_location();
      iVar13 = *piVar3;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Ignoring empty ematch configuration\n",
              "lib/route/cls/ematch.c",0x1a3,"rtnl_ematch_parse_attr");
      *piVar3 = iVar13;
      return 0;
    }
    if (local_2c != 0) {
      if (1 < nl_debug) {
        piVar3 = __errno_location();
        iVar13 = *piVar3;
        fprintf(stderr,"DBG<2>%20s:%-4u %s: ematch tree found with nmatches=%u, progid=%u\n",
                "lib/route/cls/ematch.c",0x1aa,"rtnl_ematch_parse_attr",uVar12,(uint)puVar4[1]);
        uVar12 = (uint)*puVar4;
        *piVar3 = iVar13;
      }
      uVar5 = nla_len(local_2c);
      uVar6 = nla_total_size(8);
      iVar13 = FUN_00050298(uVar5,uVar6);
      if (iVar13 < (int)uVar12) {
        return -7;
      }
      __ptr = calloc((uint)*puVar4,4);
      if (__ptr == (void *)0x0) {
        return -5;
      }
      iVar13 = rtnl_ematch_tree_alloc(puVar4[1]);
      if (iVar13 == 0) {
LAB_0002b0da:
        iVar10 = -5;
      }
      else {
        local_5c = (undefined4 *)((int)__ptr + -4);
        uVar5 = nla_data(local_2c);
        uVar12 = 0;
        local_38 = nla_len(local_2c);
        while (iVar10 = nla_ok(uVar5,local_38), iVar10 != 0) {
          if (2 < nl_debug) {
            piVar3 = __errno_location();
            param0 = stderr;
            iVar10 = *piVar3;
            uVar11 = nla_len(uVar5);
            fprintf(param0,"DBG<3>%20s:%-4u %s: parsing ematch attribute %d, len=%u\n",
                    "lib/route/cls/ematch.c",0x1c5,"rtnl_ematch_parse_attr",uVar12 + 1,uVar11);
            *piVar3 = iVar10;
          }
          uVar11 = nla_len(uVar5);
          if (uVar11 < 8) goto LAB_0002b0f2;
          if ((int)(uint)*puVar4 <= (int)uVar12) {
            iVar10 = -8;
            goto LAB_0002b0de;
          }
          puVar7 = (ushort *)nla_data(uVar5);
          iVar10 = nla_data(uVar5);
          iVar8 = nla_len(uVar5);
          if (2 < nl_debug) {
            piVar3 = __errno_location();
            iVar9 = *piVar3;
            fprintf(stderr,"DBG<3>%20s:%-4u %s: ematch attribute matchid=%u, kind=%u, flags=%u\n",
                    "lib/route/cls/ematch.c",0x1d7,"rtnl_ematch_parse_attr",(uint)*puVar7,
                    (uint)puVar7[1],(uint)puVar7[2]);
            *piVar3 = iVar9;
          }
          if ((puVar7[1] == 0) && ((uint)*puVar4 <= *(uint *)(iVar10 + 8))) goto LAB_0002b0f2;
          param6 = (ushort *)rtnl_ematch_alloc();
          if (param6 == (ushort *)0x0) goto LAB_0002b0da;
          uVar1 = puVar7[1];
          uVar2 = puVar7[2];
          *param6 = *puVar7;
          param6[1] = uVar1;
          param6[2] = uVar2;
          iVar9 = rtnl_ematch_lookup_ops();
          if (iVar9 != 0) {
            uVar11 = *(uint *)(iVar9 + 8);
            uVar14 = iVar8 - 8;
            if ((uVar11 == 0 || uVar14 <= uVar11) && (uVar11 != 0 && uVar11 != uVar14)) {
              iVar10 = -7;
              rtnl_ematch_free(param6);
              goto LAB_0002b0de;
            }
            rtnl_ematch_set_ops(param6,iVar9);
            if ((*(code **)(iVar9 + 0x10) != (code *)0x0) &&
               (iVar10 = (**(code **)(iVar9 + 0x10))(param6,iVar10 + 8,uVar14), iVar10 < 0)) {
              rtnl_ematch_free(param6);
              goto LAB_0002b0de;
            }
          }
          if (2 < nl_debug) {
            piVar3 = __errno_location();
            iVar10 = *piVar3;
            fprintf(stderr,"DBG<3>%20s:%-4u %s: index[%d] = %p\n","lib/route/cls/ematch.c",0x1fd,
                    "rtnl_ematch_parse_attr",uVar12,param6);
            *piVar3 = iVar10;
          }
          uVar12 = uVar12 + 1;
          local_5c = local_5c + 1;
          *local_5c = param6;
          uVar5 = nla_next(uVar5,&local_38);
        }
        if (*puVar4 == uVar12) {
          iVar10 = FUN_0002ac40(__ptr,uVar12,0,iVar13 + 4);
          if (-1 < iVar10) {
            free(__ptr);
            *param_2 = iVar13;
            return 0;
          }
        }
        else {
LAB_0002b0f2:
          iVar10 = -7;
        }
      }
LAB_0002b0de:
      rtnl_ematch_tree_free(iVar13);
      free(__ptr);
      return iVar10;
    }
  }
  return -0xe;
}
