// 功能：功能未能确认；可见对 sg_check_file_access、sg_write_part_0 的调用。
// 名称：sg_write
// 地址：0xc05a7958
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = sg_check_file_access(param_1,"sg_write");
  if (iVar1 == 0) {
    sg_write_part_0(param_1,param_2,param_3);
    return;
  }
  return;
}
