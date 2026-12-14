// 功能：实现 mbrtoc16：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41dd7ad8、CARRY4、_dl_mcount_wrapper_check、__assert_fail，使用字符串 "status == __GCONV_OK || status == __GCONV_EMP…"，并访问全局量 DAT_41e62fd8，根据条件分支处理。
// 名称：mbrtoc16
// 地址：0x41dd8138
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mbrtoc16(short *param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_54;
  undefined1 auStack_50 [4];
  undefined1 *local_4c;
  uint *local_48;
  undefined1 *puStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  uint *local_34;

  if (param_4 == (uint *)0x0) {
    param_4 = &DAT_41e62fd8;
    uVar2 = DAT_41e62fd8;
  }
  else {
    uVar2 = *param_4;
  }
  if ((int)uVar2 < 0) {
    *param_4 = uVar2 & 0x7fffffff;
    *param_1 = (short)param_4[1];
    param_4[1] = 0;
    return -3;
  }
  local_3c = 0;
  uStack_38 = 1;
  local_40 = 1;
  if (param_2 == (undefined1 *)0x0) {
    param_3 = 1;
    param_2 = &DAT_41e45c00;
    param_1 = (short *)0x0;
LAB_41dd8168:
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar4 = *(code **)*puVar5;
    piVar6 = *(int **)(pcVar4 + 0x14);
    local_48 = &local_54;
    puStack_44 = auStack_50;
    local_34 = param_4;
    if (piVar6 == (int *)0x0) {
      if (pcVar4 == FUN_41e60228) {
        piVar6 = &DAT_41e60e08;
      }
      else {
        FUN_41dd7ad8(pcVar4);
        piVar6 = *(int **)(pcVar4 + 0x14);
      }
    }
    puVar3 = param_2 + param_3;
    if (CARRY4((uint)param_2,param_3)) {
      if (param_2 == (undefined1 *)0xffffffff) goto LAB_41dd81e0;
      puVar3 = (undefined1 *)0xffffffff;
    }
    pcVar4 = (code *)((int *)*piVar6)[5];
    if (*(int *)*piVar6 != 0) {
      pcVar4 = (code *)((uint)pcVar4 ^ __pointer_chk_guard);
    }
    local_4c = param_2;
    _dl_mcount_wrapper_check(pcVar4);
    uVar2 = (*pcVar4)(*piVar6,&local_48,&local_4c,puVar3,0,auStack_50,0,1);
    if ((uVar2 & 0xfffffffb) != 0) {
      if (2 < uVar2 - 5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"mbrtoc16.c",0x70,"mbrtoc16");
      }
      if (uVar2 != 5) {
        if (uVar2 != 7) {
LAB_41dd81e0:
          puVar5[2] = 0x54;
          return -1;
        }
        goto LAB_41dd8232;
      }
    }
    iVar1 = (int)local_4c - (int)param_2;
    if (0xffff < local_54) {
      if (param_1 != (short *)0x0) {
        *param_1 = (short)(local_54 >> 10) + -0x2840;
      }
      param_4[1] = (local_54 & 0x3ff) + 0xdc00;
      *param_4 = *param_4 | 0x80000000;
      return iVar1;
    }
    if (param_1 != (short *)0x0) {
      *param_1 = (short)local_54;
    }
    if ((local_54 == 0 && local_48 != &local_54) && (iVar1 = 0, *local_34 != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("__mbsinit (data.__statep)","mbrtoc16.c",0x82,"mbrtoc16");
    }
  }
  else {
    if (param_3 != 0) goto LAB_41dd8168;
LAB_41dd8232:
    iVar1 = -2;
  }
  return iVar1;
}
