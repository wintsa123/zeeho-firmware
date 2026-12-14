// 功能：复位流式解码器的单个 header 状态：需要时释放临时 value 缓冲，并把 +8 起的 0x98 字节状态清零。
// 名称：FUN_00405068
// 地址：0x405068
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00405068(undefined4 *param_1,char param_2)

{
  if ((param_2 != '\0') && (*(char *)((int)param_1 + 0xb6) != '\0')) {
    aws_mem_release(*param_1,param_1[0x29]);
  }
  memset(param_1 + 8,0,0x98);
  return;
}
