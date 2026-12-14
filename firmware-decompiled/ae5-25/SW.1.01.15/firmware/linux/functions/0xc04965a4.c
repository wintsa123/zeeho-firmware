// 功能：按 fd 读取整个文件：__fdget 获取 file 后调用 kernel_read_file，带引用时 fput
// 名称：kernel_read_file_from_fd
// 地址：0xc04965a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
kernel_read_file_from_fd
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = kernel_read_file(uVar3,param_2,param_3,param_7,param_5,param_6,param_7);
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar3);
    return uVar2;
  }
  return uVar2;
}
