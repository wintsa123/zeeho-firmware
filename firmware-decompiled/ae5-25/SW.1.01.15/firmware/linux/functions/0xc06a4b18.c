// 功能：校验缓存的 IPv6 路由克隆是否仍有效：比对关联 FIB 节点序号与过期时间，有效则返回该目的项，否则返回空。
// 名称：rt6_check
// 地址：0xc06a4b18
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt6_check(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x58) == 0) {
    return 0;
  }
  if (param_2 == *(int *)(*(int *)(param_1 + 0x58) + 0x14)) {
    iVar1 = param_1;
    while (-1 < *(int *)(iVar1 + 0x90) << 9) {
      iVar1 = *(int *)(iVar1 + 0x20);
      if (iVar1 == 0) {
        return param_1;
      }
    }
    if (-1 < *(int *)(iVar1 + 0x18) + 30000) {
      return param_1;
    }
  }
  return 0;
}
