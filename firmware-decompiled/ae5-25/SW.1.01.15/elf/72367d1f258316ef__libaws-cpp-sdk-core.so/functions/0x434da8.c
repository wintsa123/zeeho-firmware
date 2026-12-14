// 功能：分配并复制 H2 设置项数组：申请 0x18 字节描述结构加 count*8 字节缓冲区，复制 param_2 的若干 (id,value) 对，记录数量及两个回调/上下文参数
// 名称：FUN_00434da8
// 地址：0x434da8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00434da8(undefined4 param_1,void *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_14;
  undefined4 *local_10;
  int local_c;

  local_c = param_3 << 3;
  iVar1 = aws_mem_acquire_many(param_1,2,&local_10,0x18,&local_14,local_c);
  if (iVar1 == 0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    memset(local_10,0,0x18);
    *local_10 = local_14;
    if (param_2 != (void *)0x0) {
      memcpy((void *)*local_10,param_2,param_3 << 3);
    }
    local_10[1] = param_3;
    local_10[5] = param_4;
    local_10[4] = param_5;
  }
  return local_10;
}
