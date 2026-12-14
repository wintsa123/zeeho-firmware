// 功能：解析蓝牙地址与角色参数（0/1）后调用 lib_gap_switch_role 请求切换 GAP 角色。
// 名称：FUN_0003c12c
// 地址：0x3c12c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c12c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  short local_1e;
  char *local_1c;
  undefined1 auStack_18 [8];

  iVar1 = str2hex(auStack_18,param_1,0xc);
  if (((iVar1 == 0) || (cmdGetSubParameter(1,param_1,param_2,&local_1c,&local_1e), local_1e != 1))
     || (1 < (byte)(*local_1c - 0x30U))) {
    return 0x52;
  }
  lib_gap_switch_role(auStack_18);
  return 0x50;
}
