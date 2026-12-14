// 功能：内核路径查找：getname_kernel 把内核字符串包装成 filename，filename_lookup 解析为 struct path；flags 透传，未找到返回负错误码。
// 名称：kern_path
// 地址：0xc049bf90
// 组件：Linux
// 反编译器：Ghidra 12.2

void kern_path(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = getname_kernel();
  filename_lookup(0xffffff9c,uVar1,param_2,param_3,0);
  return;
}
