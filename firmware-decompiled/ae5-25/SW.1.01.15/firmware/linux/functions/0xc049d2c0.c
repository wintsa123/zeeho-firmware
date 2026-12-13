// 功能：功能未能确认；可见对 __fdget_raw、do_fcntl 的调用。
// 名称：sys_fcntl
// 地址：0xc049d2c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_fcntl(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget_raw();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    return 0xfffffff7;
  }
  if (*(int *)(uVar3 + 0x20) << 0x11 < 0) {
    if (param_2 < 4) {
      if (param_2 < 0) {
LAB_c049d30a:
        uVar2 = 0xfffffff7;
        goto LAB_c049d2ec;
      }
    }
    else if (param_2 != 0x406) goto LAB_c049d30a;
  }
  uVar2 = do_fcntl(param_1,param_2,param_3,uVar3);
LAB_c049d2ec:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar3);
    return uVar2;
  }
  return uVar2;
}
