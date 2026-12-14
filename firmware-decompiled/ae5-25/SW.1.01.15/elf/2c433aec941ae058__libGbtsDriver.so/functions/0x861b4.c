// 功能：bcm43455 补丁 0xd24ea，使用关联记录 +8 半字加 1 后与全局值相乘得到阈值，根据 +0xc2 和 +0xc3 选择两组半字差值进行比较，返回 0 或 1。
// 名称：FUN_000861b4
// 地址：0x861b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd24ea。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000861b4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = *(int *)(param_1 + 0x50);
  uVar3 = *_DAT_000d28a4 * (*(ushort *)(iVar1 + 8) + 1);
  if (((*(char *)(param_1 + 0xf) == '\0') &&
      ((*(char *)(iVar1 + 0xc2) != '\0' || (*(char *)(iVar1 + 0xc3) != '\0')))) &&
     (((uint)*(ushort *)(iVar1 + 8) < (uint)*_DAT_000d28a8 ||
      (((*(char *)(iVar1 + 0xc2) != '\0' &&
        (uVar2 = func_0x0005fc32(*(undefined2 *)(param_1 + 0x90),*(undefined2 *)(param_1 + 0x8e)),
        uVar2 <= uVar3)) ||
       ((*(char *)(*(int *)(param_1 + 0x50) + 0xc3) != '\0' &&
        (uVar2 = func_0x0005fc32(*(undefined2 *)(param_1 + 0x92),*(undefined2 *)(param_1 + 0x8e)),
        uVar2 <= uVar3)))))))) {
    return 1;
  }
  return 0;
}
