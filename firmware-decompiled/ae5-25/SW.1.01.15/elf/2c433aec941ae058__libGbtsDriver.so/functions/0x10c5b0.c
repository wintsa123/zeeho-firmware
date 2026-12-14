// 功能：QCA6125 补丁 0x46f30，类型 0x46 时清除对应记录 +0x34 并通知回调，其他情况将 +0x70 指向的对象交给两级计时处理。
// 名称：FUN_0010c5b0
// 地址：0x10c5b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x46f30 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010c5b0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = _DAT_00047140;
  piVar2 = _DAT_0004712c;
  cVar1 = *(char *)(param_1 + 4);
  if (*(char *)(param_1 + 0x14) == 'F') {
    (*(code *)*_DAT_00047128)();
    *(undefined4 *)(cVar1 * 0x7c + *_DAT_00047124 + 0x34) = 0;
  }
  else {
    iVar4 = cVar1 * 0xe8;
    (*(code *)*_DAT_00047144)
              (*(undefined4 *)(iVar4 + *_DAT_0004712c + 0x70),
               *(undefined4 *)(*(int *)(_DAT_00047140 + 0x10) + 0x10));
    (*(code *)*_DAT_00047148)(*(undefined4 *)(iVar4 + *piVar2 + 0x70),*(undefined4 *)(iVar3 + 0x10))
    ;
  }
  return 0;
}
