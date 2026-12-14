// 功能：状态 1：把已序列化的头块刷入输出缓冲，全部写完时回收该缓冲；随后根据是否存在 body 流及 Content-Length/Transfer-Encoding 标志选择下一状态（2 发定长体、3 等 chunk、8 完成）
// 名称：FUN_00431354
// 地址：0x431354
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00431354(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = FUN_00430f98(param_1,param_2,*(undefined4 *)(param_1 + 8));
  if (cVar1 == '\x01') {
    aws_byte_buf_clean_up(*(undefined4 *)(param_1 + 8));
    if ((*(int *)(*(int *)(param_1 + 8) + 0x10) != 0) &&
       (*(int *)(*(int *)(param_1 + 8) + 0x24) != 0 || *(int *)(*(int *)(param_1 + 8) + 0x20) != 0))
    {
      uVar2 = FUN_004312bc(param_1,2);
      return uVar2;
    }
    if (*(char *)(*(int *)(param_1 + 8) + 0x29) == '\0') {
      uVar2 = FUN_004312bc(param_1,8);
    }
    else {
      uVar2 = FUN_004312bc(param_1,3);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
