// 功能：实现 config_load：查询、读取或获取所需数据；调用 FUN_42184dfe、FUN_421850d4，根据条件分支处理，包含循环遍历。
// 名称：config_load
// 地址：0x421851c2
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void config_load(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_20 [3];
  undefined1 local_14;

  if (param_2 != 0) {
    local_14 = 0;
    local_20[0] = param_2;
    do {
      iVar1 = FUN_42184dfe(local_20,0);
      if (iVar1 != 1) {
        return;
      }
      iVar1 = FUN_421850d4(local_20,param_1);
    } while (iVar1 == 0);
  }
  return;
}
