// 功能：功能未能确认；可见对 CARRY4、realloc 的调用。
// 名称：FUN_41e0dab8
// 地址：0x41e0dab8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0dab8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  FUN_41e0d720();
  FUN_41db7a70(*param_1,&DAT_41e4752c,param_1[7] - param_1[6],param_1[6],param_4);
  pvVar1 = (void *)param_1[6];
  param_1[4] = 0;
  uVar3 = param_1[8] - (int)pvVar1;
  param_1[7] = pvVar1;
  if (uVar3 < param_2) {
    if ((CARRY4(uVar3,param_2)) || (pvVar1 = realloc(pvVar1,uVar3 + param_2), pvVar1 == (void *)0x0)
       ) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
      return 0;
    }
    param_1[6] = pvVar1;
    param_1[8] = uVar3 + param_2 + (int)pvVar1;
    param_1[7] = pvVar1;
  }
  return 1;
}
