// 功能：eventfd 文件创建入口：校验 flags 仅含合法位（param_2 & 0xfff7f7fe 为 0），合法则调用 eventfd_file_create.part.0 创建文件，否则返回 -EINVAL
// 名称：eventfd_file_create
// 地址：0xc04bca54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_file_create(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if ((param_2 & 0xfff7f7fe) == 0) {
    uVar1 = eventfd_file_create_part_0();
    return uVar1;
  }
  return 0xffffffea;
}
