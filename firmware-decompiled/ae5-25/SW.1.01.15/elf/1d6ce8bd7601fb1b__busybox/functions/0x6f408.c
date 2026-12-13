// 功能：功能未能确认；函数体调用了 FUN_0006f194、FUN_0008d7fc。
// 名称：FUN_0006f408
// 地址：0x6f408
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006f408(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0006f194("test -f /var/run/udhcpc.%iface%.pid && kill `cat /var/run/udhcpc.%iface%.pid` 2>/dev/null"
                       ,param_1,param_2);
  FUN_0008d7fc(&DAT_000186a0);
  iVar2 = FUN_0006f3cc(param_1,param_2);
  iVar2 = iVar2 + iVar1;
  if (iVar2 != 3) {
    iVar2 = 0;
  }
  return iVar2;
}
