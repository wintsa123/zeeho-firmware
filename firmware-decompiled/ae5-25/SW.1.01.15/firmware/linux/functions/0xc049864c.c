// 功能：用户态路径创建入口：先用 getname 把用户路径串拷贝到内核，再调用 filename_create 查找/创建父目录并返回 nameidata，供 mkdir/mknod 等系统调用使用。
// 名称：user_path_create
// 地址：0xc049864c
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_path_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = getname(param_2);
  filename_create(param_1,uVar1,param_3,param_4);
  return;
}
