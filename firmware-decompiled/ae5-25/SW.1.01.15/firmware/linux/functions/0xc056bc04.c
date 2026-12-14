// 功能：图形驱动系统接口取得调用者进程号并委托扩展解除映射路径。
// 名称：gckOS_UnmapUserLogical
// 地址：0xc056bc04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_UnmapUserLogical(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 auStack_20 [2];

  if (param_2 == 0 || (param_4 == 0 || param_3 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    auStack_20[0] = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc),4,0);
    gckOS_UnmapMemoryEx(param_1,param_2,param_3,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
