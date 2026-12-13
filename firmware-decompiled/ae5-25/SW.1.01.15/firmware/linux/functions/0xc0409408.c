// 功能：功能未能确认；可见对 initcall_blacklisted、printk 的调用。
// 名称：do_one_initcall
// 地址：0xc0409408
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0409484) */

undefined4 do_one_initcall(code *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  char acStack_54 [60];

  iVar4 = *(int *)(((uint)&puStack_68 & 0xffffe000) + 4);
  iVar2 = initcall_blacklisted();
  if (iVar2 == 0) {
    if (DAT_c0836020 == '\0') {
      uVar3 = (*param_1)();
    }
    else {
      printk(&DAT_c07476fc,param_1,
             *(undefined4 *)(*(int *)(((uint)&puStack_68 & 0xffffe000) + 0xc) + 0x1e8));
      ktime_get(&uStack_60);
      iVar2 = iStack_5c;
      uVar1 = uStack_60;
      uVar3 = (*param_1)();
      ktime_get(&uStack_60);
      uStack_64 = (iStack_5c - iVar2) - (uint)(uStack_60 < uVar1);
      puStack_68 = (uint *)(uStack_60 - uVar1 >> 10 | uStack_64 * 0x400000);
      uStack_64 = uStack_64 >> 10;
      printk(&DAT_c0747714,param_1,uVar3);
    }
    uStack_58 = uStack_58 & 0xffffff00;
    if (iVar4 != *(int *)(((uint)&puStack_68 & 0xffffe000) + 4)) {
      *(int *)(((uint)&puStack_68 & 0xffffe000) + 4) = iVar4;
      uStack_58._0_1_ = 'p';
      uStack_58._1_1_ = 'r';
      uStack_58._2_1_ = 'e';
      uStack_58._3_1_ = 'e';
      builtin_strncpy(acStack_54,"mption imbalance ",0x12);
    }
    if ((char)uStack_58 != '\0') {
      puStack_68 = &uStack_58;
      warn_slowpath_fmt("init/main.c",0x325,"initcall %pF returned with %s\n",param_1);
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
