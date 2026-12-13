// 功能：功能未能确认；函数体调用了 FUN_002166c0、FUN_0021659a。
// 名称：FUN_0021659a
// 地址：0x21659a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021659a(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  while( true ) {
    iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
    if (iVar1 < 0x11) {
      return;
    }
    if (local_1c == 0) break;
    local_1c = local_1c + -1;
    local_c = FUN_002166c0(local_14[0],local_18,param_4);
    FUN_0021659a(local_c,local_18,local_1c,param_4);
    local_18 = local_c;
  }
  FUN_00216692(local_14[0],local_18,local_18,param_4);
  return;
}
