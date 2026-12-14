// 功能：销毁属性列表容器：遍历每个 8 字节元素释放其名称/值字符串，清理数组列表并释放列表结构。
// 名称：FUN_004209c4
// 地址：0x4209c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004209c4(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;

  local_10 = param_1;
  local_14 = FUN_00420658(param_1);
  for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
    memset(auStack_20,0,8);
    iVar1 = FUN_00420720(local_10,auStack_20,local_c);
    if (iVar1 == 0) {
      FUN_004209a0(auStack_20);
    }
  }
  local_18 = *local_10;
  FUN_004204e2(local_10);
  aws_mem_release(local_18,local_10);
  return;
}
