// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 wctrans、towctrans、__libc_scratch_buffer_set_array_size、mempcpy、coprocessor_movefromRt，使用字符串 "to_outpunct"，并访问全局量 LAB_41db3466，根据条件分支处理。
// 名称：FUN_41db33c8
// 地址：0x41db33c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41db33c8(void *param_1,int param_2,void *param_3)

{
  uint *puVar1;
  wctrans_t __desc;
  wint_t wVar2;
  wint_t wVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar9;
  uint *puVar8;
  int *piVar10;
  undefined4 *puVar11;
  wint_t *pwVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *local_430;
  undefined4 local_42c;
  uint auStack_428 [257];

  __desc = wctrans("to_outpunct");
  wVar2 = towctrans(0x2e,__desc);
  wVar3 = towctrans(0x2c,__desc);
  local_42c = 0x400;
  local_430 = auStack_428;
  iVar4 = __libc_scratch_buffer_set_array_size(&local_430,param_2 - (int)param_1 >> 2,4);
  puVar1 = local_430;
  if (iVar4 != 0) {
    pvVar5 = mempcpy(local_430,param_1,param_2 - (int)param_1);
    if (puVar1 <= (uint *)((int)pvVar5 + -4)) {
      puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      piVar10 = (int *)*puVar11;
      puVar8 = (uint *)((int)pvVar5 + -4);
      pwVar12 = (wint_t *)((int)param_3 + -4);
      do {
        while( true ) {
          puVar9 = puVar8 + -1;
          uVar7 = *puVar8;
          puVar8 = puVar9;
          if (9 < uVar7 - 0x30) break;
          *pwVar12 = *(wint_t *)(*piVar10 + uVar7 * 4 + 0x30);
          pwVar12 = pwVar12 + -1;
          if (puVar9 < puVar1) goto LAB_41db3466;
        }
        uVar6 = uVar7;
        if (((__desc != (wctrans_t)0x0) && ((uVar7 & 0xfffffffd) == 0x2c)) &&
           (uVar6 = wVar2, uVar7 != 0x2e)) {
          uVar6 = wVar3;
        }
        *pwVar12 = uVar6;
        pwVar12 = pwVar12 + -1;
      } while (puVar1 <= puVar9);
LAB_41db3466:
      param_3 = (void *)((int)param_3 + (~((int)pvVar5 + (-4 - (int)puVar1)) & 0xfffffffcU));
    }
    param_1 = param_3;
    if (local_430 != auStack_428) {
      free(local_430);
    }
  }
  return param_1;
}
