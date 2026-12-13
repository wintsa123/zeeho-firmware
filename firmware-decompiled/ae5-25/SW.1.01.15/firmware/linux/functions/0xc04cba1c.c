// 功能：功能未能确认；可见对 do_syslog 的调用。
// 名称：kmsg_read
// 地址：0xc04cba1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kmsg_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 0x1c) << 0x14 < 0) && (iVar1 = do_syslog(9,0,0,1), iVar1 == 0)) {
    return 0xfffffff5;
  }
  uVar2 = do_syslog(2,param_2,param_3,1);
  return uVar2;
}
