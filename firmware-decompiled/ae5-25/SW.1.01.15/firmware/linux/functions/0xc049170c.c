// 功能：内核路径打开文件封装：getname_kernel 复制路径，file_open_name 打开，最后 putname 释放名称
// 名称：filp_open
// 地址：0xc049170c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint filp_open(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = getname_kernel();
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = file_open_name(uVar1,param_2,param_3);
    putname(uVar1);
  }
  return uVar2;
}
