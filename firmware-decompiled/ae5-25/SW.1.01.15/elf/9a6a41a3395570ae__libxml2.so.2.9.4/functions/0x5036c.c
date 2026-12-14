// 功能：实现 xmlListCopy：复制、移动或整理数据；调用 FUN_000500e4，根据条件分支处理，返回处理结果。
// 名称：xmlListCopy
// 地址：0x5036c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlListCopy(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 1;
  }
  uVar1 = FUN_000500e4();
  return uVar1;
}
