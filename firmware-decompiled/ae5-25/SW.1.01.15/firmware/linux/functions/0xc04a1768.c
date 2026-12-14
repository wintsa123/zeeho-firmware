// 功能：按字符串名字分配 dentry：用 hashlen_string 把 name 转成 qstr，然后调用 d_alloc。
// 名称：d_alloc_name
// 地址：0xc04a1768
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_alloc_name(undefined4 param_1,undefined4 param_2)

{
  undefined8 uStack_18;
  undefined4 uStack_10;

  uStack_10 = param_2;
  uStack_18 = hashlen_string();
  d_alloc(param_1,&uStack_18);
  return;
}
