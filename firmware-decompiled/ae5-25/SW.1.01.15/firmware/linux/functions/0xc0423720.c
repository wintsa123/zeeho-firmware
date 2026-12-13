// 功能：功能未能确认；可见对 cap_capable、warn_slowpath_null 的调用。
// 名称：file_ns_capable
// 地址：0xc0423720
// 组件：Linux
// 反编译器：Ghidra 12.2

bool file_ns_capable(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  bool bVar2;

  if (param_3 < 0x26) {
    iVar1 = cap_capable(*(undefined4 *)(param_1 + 0x4c),param_2,param_3,1);
    bVar2 = iVar1 == 0;
  }
  else if (DAT_c08346d3 == '\0') {
    DAT_c08346d3 = '\x01';
    warn_slowpath_null("kernel/capability.c",0x1c1);
    bVar2 = false;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
