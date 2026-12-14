// 功能：将参数写入连接内嵌缓冲：调用 FUN_0050ac0c 处理 param_1、param_2 和连接偏移 +0x24c 的目标结构，失败返回 -1，成功返回 0。
// 名称：FUN_004dd64a
// 地址：0x4dd64a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004dd64a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0050ac0c(param_1,param_2,param_1 + 0x24c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
