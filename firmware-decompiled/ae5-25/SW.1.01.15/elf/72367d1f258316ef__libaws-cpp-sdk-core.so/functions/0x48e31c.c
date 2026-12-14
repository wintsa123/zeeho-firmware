// 功能：计算当前握手消息的填充长度，依据消息类型和版本决定 6 字节等填充量
// 名称：FUN_0048e31c
// 地址：0x48e31c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0048e31c(int param_1)

{
  int iVar1;
  int iVar2;
  int local_10;

  iVar2 = *(int *)(param_1 + 0x24c);
  local_10 = 6;
  iVar1 = FUN_004ad504(param_1);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = *(byte *)(iVar2 + 0xc) + 8;
    }
  }
  return local_10;
}
