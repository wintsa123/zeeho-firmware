// 功能：字符转义输出辅助：双引号输出 \"，单引号原样输出，其余交给 FUN_000b6fce 转义。
// 名称：FUN_000a50de
// 地址：0xa50de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a50de(int param_1,ostream *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0x22) {
    std::operator<<(param_2,"\\\"");
    uVar1 = 2;
  }
  else if (param_1 == 0x27) {
    std::operator<<(param_2,"\'");
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_000b6fce(param_1,param_2);
  }
  return uVar1;
}
