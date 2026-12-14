// 功能：从用户态解析到挂载点：getname_flags 复制路径名，filename_mountpoint 按 LOOKUP_MOUNTPOINT 解析，返回 mountpoint path。
// 名称：user_path_mountpoint_at
// 地址：0xc049c52c
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_path_mountpoint_at
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = getname_flags(param_2,0);
  filename_mountpoint(param_1,uVar1,param_4,param_3);
  return;
}
