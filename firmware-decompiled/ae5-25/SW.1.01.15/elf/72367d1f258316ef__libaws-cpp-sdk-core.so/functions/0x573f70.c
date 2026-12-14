// 功能：更新 cJSON 打印缓冲偏移：若缓冲指针非空，则把 offset 加上当前位置字符串的 strlen，定位到结尾
// 名称：FUN_00573f70
// 地址：0x573f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00573f70(int *param_1)

{
  size_t sVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar2 = param_1[2];
    sVar1 = strlen((char *)(param_1[2] + *param_1));
    param_1[2] = iVar2 + sVar1;
  }
  return;
}
