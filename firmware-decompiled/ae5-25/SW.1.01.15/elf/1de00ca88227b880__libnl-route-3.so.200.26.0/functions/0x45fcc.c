// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、realloc、nla_put，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 LAB_00046134，根据条件分支处理。
// 名称：FUN_00045fcc
// 地址：0x45fcc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00045fcc(undefined4 param_1,int *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  void *pvVar7;
  size_t __size;
  int *piVar8;
  int iVar9;
  int local_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;

  if (param_2 == (int *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0xdf,
            "netem_msg_fill_raw");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0xdf,"netem_msg_fill_raw");
  }
  iStack_58 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvVar7 = *(void **)(param_3 + 0x2c);
  iVar9 = param_2[10];
  local_4c = 0;
  local_40 = 0;
  local_5c = 0;
  local_54 = 0;
  iStack_48 = 0;
  local_30 = 0;
  *(ushort *)((int)pvVar7 + 6) = *(ushort *)((int)pvVar7 + 6) | 1;
  if (iVar9 == 0) {
    if (param_2[3] != 0) {
      return 0xfffffff2;
    }
    if (param_2[7] == 0) goto LAB_00046134;
    if (*param_2 == 0) {
      return 0xfffffff2;
    }
  }
  else {
    if (*param_2 == 0) {
      return 0xfffffff2;
    }
    if (param_2[3] == 0) {
      param_2[3] = 1;
    }
    if (param_2[7] == 0) {
LAB_00046134:
      bVar3 = false;
      goto LAB_00046038;
    }
  }
  if (param_2[5] == 0) {
    return 0xfffffff2;
  }
  bVar3 = true;
LAB_00046038:
  if (param_2[8] != 0) {
    if (param_2[2] == 0) {
      return 0xfffffff2;
    }
    bVar3 = true;
  }
  if (param_2[9] != 0) {
    if (param_2[4] == 0) {
      return 0xfffffff2;
    }
    bVar3 = true;
  }
  if (iVar9 == 0) {
    if (param_2[0xb] != 0) {
      return 0xfffffff2;
    }
    iVar9 = param_2[0xc];
    bVar4 = false;
  }
  else {
    iVar9 = param_2[0xc];
    bVar4 = true;
  }
  if (iVar9 == 0) {
    if (param_2[0xd] != 0) {
      return 0xfffffff2;
    }
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  iStack_50 = iStack_58;
  local_44 = iStack_58;
  if ((param_2[0xe] == 0) || (param_2[0xf] == 0)) {
    bVar6 = false;
  }
  else {
    if ((*param_2 == 0) || (param_2[5] == 0)) {
      return 0xfffffff2;
    }
    __size = *(int *)(param_3 + 0x30) + param_2[0xf] * 2;
    iStack_3c = iStack_58;
    iStack_2c = iStack_58;
    pvVar7 = realloc(pvVar7,__size);
    if (pvVar7 == (void *)0x0) {
      return 0xfffffffb;
    }
    *(void **)(param_3 + 0x2c) = pvVar7;
    bVar6 = true;
    *(size_t *)(param_3 + 0x30) = __size;
  }
  iStack_3c = param_2[1];
  local_40 = *param_2;
  local_34 = param_2[3];
  local_38 = param_2[2];
  if (iStack_3c == 0) {
    iStack_3c = 1000;
  }
  local_30 = param_2[4];
  iStack_2c = param_2[5];
  iVar9 = nla_put(param_3,2,0x18,&local_40);
  if (-1 < iVar9) {
    if (bVar3) {
      local_4c = param_2[7];
      iStack_48 = param_2[8];
      local_44 = param_2[9];
      iVar9 = nla_put(param_3,1,0xc,&local_4c);
      if (iVar9 < 0) {
        return 0xfffffff7;
      }
    }
    if (bVar4) {
      local_5c = param_2[10];
      iStack_58 = param_2[0xb];
      iVar9 = nla_put(param_3,3,8,&local_5c);
      if (iVar9 < 0) {
        return 0xfffffff7;
      }
    }
    if (bVar5) {
      local_54 = param_2[0xc];
      iStack_50 = param_2[0xd];
      iVar9 = nla_put(param_3,4,8,&local_54);
      if (iVar9 < 0) {
        return 0xfffffff7;
      }
    }
    if ((!bVar6) || (iVar9 = nla_put(param_3,2,param_2[0xf] << 1,param_2[0xe]), -1 < iVar9)) {
      piVar8 = *(int **)(param_3 + 0x2c);
      uVar1 = *(ushort *)(piVar8 + 0xc);
      uVar2 = ((short)*piVar8 + 3U & 0xfffc) - 0x30;
      *(ushort *)(piVar8 + 0xc) = uVar2;
      *piVar8 = ((uint)uVar2 - (uint)uVar1) + *piVar8;
      return 0;
    }
  }
  return 0xfffffff7;
}
