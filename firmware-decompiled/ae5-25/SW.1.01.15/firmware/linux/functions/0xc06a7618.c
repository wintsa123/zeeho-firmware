// 功能：功能未能确认；可见对 fib6_walk、__local_bh_enable_ip 的调用。
// 名称：__fib6_clean_all
// 地址：0xc06a7618
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a762c) */

void __fib6_clean_all(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [8];
  int *piStack_5c;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar1 = (int *)**(int **)(param_1 + 0x3dc);
  if (piVar1 != (int *)0x0) {
    uStack_70 = param_2;
    uStack_6c = param_3;
    do {
      *(int *)(((uint)&uStack_70 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_70 & 0xffffe000) + 4) + 0x200;
      piStack_5c = piVar1 + 3;
      uStack_40 = 0xc06a85a1;
      uStack_34 = uStack_70;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_30 = uStack_6c;
      iStack_38 = param_1;
      uStack_2c = param_4;
      fib6_walk(param_1,auStack_64);
      __local_bh_enable_ip(0xc06a764c,0x200);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
