// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_00043bb0
// 地址：0x43bb0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043bb0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  size_t __n;
  void *local_1c [2];

  iVar2 = *(int *)(param_1 + 0x58c);
  local_1c[0] = (void *)0x0;
  iVar1 = FUN_00023fdc(param_2,*(undefined4 *)(param_1 + 0x588),iVar2,1);
  if (iVar1 != 0) {
    __n = 0x20 - (iVar2 + 2U & 0x1f);
    iVar1 = FUN_00023efc(param_2,__n,local_1c,1);
    if (iVar1 != 0) {
      memset(local_1c[0],0,__n);
      return 1;
    }
  }
  FUN_00042048(param_1,0x50,0x1aa,0x44,"ssl/statem/statem_clnt.c",0xe2c);
  return 0;
}
