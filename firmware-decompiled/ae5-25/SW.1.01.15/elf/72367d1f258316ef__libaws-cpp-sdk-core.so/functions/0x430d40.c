// 功能：功能未能确认；可见对 aws_mem_calloc、aws_byte_buf_init 的调用。
// 名称：aws_h1_trailer_new
// 地址：0x430d40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h1_trailer_new(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 *local_c;

  local_10 = 0;
  iVar1 = FUN_0042fe80(param_2,&local_10);
  if (iVar1 == 0) {
    local_c = (undefined4 *)aws_mem_calloc(param_1,1,0x14);
    *local_c = param_1;
    aws_byte_buf_init(local_c + 1,param_1,local_10);
    FUN_00430168(local_c + 1,param_2);
    FUN_00430104(local_c + 1);
  }
  else {
    local_c = (undefined4 *)0x0;
  }
  return local_c;
}
