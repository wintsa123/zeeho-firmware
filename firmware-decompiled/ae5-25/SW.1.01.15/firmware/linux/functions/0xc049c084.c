// 功能：内核版挂载点路径解析：getname_kernel 包装内核路径，filename_mountpoint 解析到 mountpoint path。
// 名称：kern_path_mountpoint
// 地址：0xc049c084
// 组件：Linux
// 反编译器：Ghidra 12.2

void kern_path_mountpoint
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = getname_kernel(param_2);
  filename_mountpoint(param_1,uVar1,param_3,param_4);
  return;
}
