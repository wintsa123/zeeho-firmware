// 功能：实现 __libc_dynarray_emplace_enlarge：处理相关业务逻辑；调用 coprocessor_movefromRt、malloc、memcpy、realloc，根据条件分支处理，返回处理结果。
// 名称：__libc_dynarray_emplace_enlarge
// 地址：0x41dc9550
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_dynarray_emplace_enlarge(int *param_1,void *param_2,uint param_3)

{
  size_t __size;
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = param_1[1];
  if (uVar3 == 0) {
    if (param_3 < 4) {
      uVar4 = 0x10;
    }
    else {
      if (param_3 < 8) {
        pvVar1 = (void *)param_1[2];
        __size = param_3 << 3;
        uVar4 = 8;
        goto joined_r0x41dc9570;
      }
      uVar4 = 4;
    }
  }
  else {
    uVar4 = uVar3 + 1 + (uVar3 >> 1);
    if (uVar4 <= uVar3) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
      return 0;
    }
  }
  __size = (size_t)((ulonglong)uVar4 * (ulonglong)param_3);
  if ((int)((ulonglong)uVar4 * (ulonglong)param_3 >> 0x20) != 0) {
    return 0;
  }
  pvVar1 = (void *)param_1[2];
joined_r0x41dc9570:
  if (pvVar1 == param_2) {
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    if (param_2 != (void *)0x0) {
      memcpy(pvVar1,param_2,*param_1 * param_3);
    }
  }
  else {
    pvVar1 = realloc(pvVar1,__size);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
  }
  param_1[2] = (int)pvVar1;
  param_1[1] = uVar4;
  return 1;
}
