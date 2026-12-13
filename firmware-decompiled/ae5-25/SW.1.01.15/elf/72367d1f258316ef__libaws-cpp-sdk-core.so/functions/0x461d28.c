// 功能：功能未能确认；可见对 aws_memory_pool_init、aws_memory_pool_clean_up 的调用。
// 名称：aws_message_pool_init
// 地址：0x461d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_message_pool_init(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  *param_1 = param_2;
  iVar1 = aws_memory_pool_init(param_1 + 1,param_2,(char)param_3[1],DAT_00674d08 + *param_3);
  if (iVar1 == 0) {
    iVar1 = aws_memory_pool_init(param_1 + 10,param_2,(char)param_3[3],DAT_00674d08 + param_3[2]);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      aws_memory_pool_clean_up(param_1 + 1);
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
