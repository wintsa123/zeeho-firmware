// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_000a4e5c
// 地址：0xa4e5c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4e5c(undefined4 *param_1,void *param_2,int param_3)

{
  int iVar1;

  if (param_3 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[5];
    if (0 < iVar1) {
      memcpy(param_2,(void *)*param_1,iVar1 << 2);
      param_1[5] = 0;
      return iVar1;
    }
  }
  return iVar1;
}
