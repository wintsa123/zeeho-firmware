// 功能：内部函数：中止执行流程或报告断言失败；调用 SBORROW4、coprocessor_movefromRt、FUN_41da2044、abort、FUN_41da2f3c，操作全局量 LAB_41dd21e8、LAB_41dd217a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dd20a8
// 地址：0x41dd20a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41dd20a8(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,uint param_6,
            uint param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar7;
  double dVar8;
  uint local_38;
  int iStack_34;

  uVar3 = in_fpscr & 0xc00000;
  if ((int)((param_4 + 1) - (uint)(param_3 < 0xfffffc02)) < 0 ==
      (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 < 0xfffffc02)))) {
    if ((int)(uint)(param_3 < 0x400) <= param_4) goto LAB_41dd21e8;
    uVar2 = *param_1;
    uVar5 = param_6 >> (param_7 & 0xff) & 1;
    local_38 = param_3;
    iStack_34 = param_4;
LAB_41dd217a:
    if (param_8 == 0) {
      param_6 = param_6 & ~(-1 << (param_7 & 0xff));
      goto LAB_41dd223a;
    }
    if (uVar3 != 0x800000) {
      if (uVar3 < 0x800001) {
        if (uVar3 != 0) {
          if (uVar3 != 0x400000) goto LAB_41dd2256;
          uVar4 = 1;
          goto LAB_41dd219e;
        }
        uVar4 = 1;
        goto LAB_41dd2294;
      }
      goto joined_r0x41dd2218;
    }
    uVar4 = 1;
LAB_41dd22f4:
    if (param_5 == 0) goto LAB_41dd21ae;
LAB_41dd22fc:
    uVar4 = uVar5 | uVar4;
  }
  else {
    if ((int)((param_4 + 1) - (uint)(param_3 < 0xfffffbcd)) < 0 !=
        (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 < 0xfffffbcd)))) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      dVar8 = -2.2250738585072014e-308;
      if (param_5 == 0) {
        dVar8 = 2.2250738585072014e-308;
      }
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
      return SUB84(dVar8 * 2.2250738585072014e-308,0);
    }
    iVar1 = -param_3;
    uVar2 = iVar1 - 0x3fe;
    if ((param_6 & ~(-1 << (param_7 & 0xff))) != 0) {
      param_8 = param_8 | 1;
    }
    if (uVar2 == 0x35) {
      param_7 = 0x14;
      param_6 = param_1[1];
      if (*param_1 != 0) {
        param_8 = param_8 | 1;
      }
      uVar2 = 0;
      uVar4 = param_6 & 0xfffff;
      *param_1 = 0;
      param_1[1] = 0;
    }
    else if (uVar2 < 0x20) {
      param_6 = *param_1;
      param_7 = iVar1 - 0x3ff;
      FUN_41da2044(param_1,param_1,2);
      uVar2 = *param_1;
      uVar4 = param_6 & ~(-1 << (param_7 & 0xff));
    }
    else {
      param_7 = iVar1 - 0x3ffU & 0x1f;
      iVar1 = (int)(iVar1 - 0x3ffU) >> 5;
      param_6 = param_1[iVar1];
      if ((iVar1 == 1) && (*param_1 != 0)) {
        param_8 = param_8 | 1;
      }
      uVar4 = param_6 & ~(-1 << param_7);
      if (uVar4 != 0) {
        param_8 = param_8 | 1;
      }
      if ((uVar2 & 0x1f) == 0) {
        *param_1 = param_1[1];
      }
      else {
        FUN_41da2044(param_1,param_1 + 1,1);
      }
      uVar2 = *param_1;
      param_1[1] = 0;
    }
    uVar5 = param_6 >> (param_7 & 0xff) & 1;
    if (uVar5 != 0 || (param_8 != 0 || uVar4 != 0)) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
      local_38 = 0xfffffc01;
      iStack_34 = -1;
      goto LAB_41dd217a;
    }
    local_38 = 0xfffffc01;
    iStack_34 = -1;
    param_6 = 0;
LAB_41dd223a:
    uVar4 = (uint)(param_6 != 0);
    if (uVar3 == 0x800000) goto LAB_41dd22f4;
    if (0x800000 < uVar3) {
joined_r0x41dd2218:
      if (uVar3 != 0xc00000) {
LAB_41dd2256:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_41dd21ae;
    }
    if (uVar3 != 0) {
      if (uVar3 != 0x400000) goto LAB_41dd2256;
LAB_41dd219e:
      if (param_5 != 0) goto LAB_41dd21ae;
      goto LAB_41dd22fc;
    }
LAB_41dd2294:
    uVar4 = uVar2 & 1 | uVar4;
    if (uVar5 == 0) goto LAB_41dd21ae;
  }
  if (uVar4 != 0) {
    uVar3 = param_1[1];
    *param_1 = uVar2 + 1;
    if (uVar2 == 0xffffffff) {
      uVar3 = uVar3 + 1;
      param_1[1] = uVar3;
    }
    if ((int)(uVar3 << 10) < 0) {
      bVar6 = 0xfffffffe < local_38;
      local_38 = local_38 + 1;
      FUN_41da2044(param_1,param_1,2,1);
      param_1[1] = param_1[1] | 0x100000;
      if (iStack_34 + (uint)bVar6 == 0 && local_38 == 0x400) {
LAB_41dd21e8:
        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        dVar8 = -1.79769313486232e+308;
        if (param_5 == 0) {
          dVar8 = 1.79769313486232e+308;
        }
        *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
        return SUB84(dVar8 * 1.79769313486232e+308,0);
      }
    }
    else if ((iStack_34 == -1 && local_38 == 0xfffffc01) &&
            (local_38 = 0xfffffc01, (uVar3 & 0x100000) != 0)) {
      local_38 = 0xfffffc02;
    }
  }
LAB_41dd21ae:
  uVar7 = FUN_41da2f3c(param_1,local_38,param_5);
  return uVar7;
}
