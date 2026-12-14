// 功能：实现 plist_is_binary：检查条件或比较数据并返回判断结果；调用 memcmp，使用字符串 "bplist00"，根据条件分支处理，返回处理结果。
// 名称：plist_is_binary
// 地址：0x16df4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

bool plist_is_binary(void *param_1,uint param_2)

{
  int iVar1;

  if (param_2 < 8) {
    return false;
  }
  iVar1 = memcmp(param_1,"bplist00",8);
  return iVar1 == 0;
}
