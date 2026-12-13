// 功能：功能未能确认；可见对 aws_signing_result_append_property_list 的调用。
// 名称：FUN_0040e2cc
// 地址：0x40e2cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0040e2cc(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int local_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  int local_4;

  uStack_28 = param_5;
  local_24 = param_6;
  uStack_20 = param_7;
  local_2c = param_4;
  local_4 = param_4;
  local_1c = FUN_0040c384(param_2);
  iVar1 = FUN_0040c180(param_2,&local_2c);
  if (iVar1 == 0) {
    iVar1 = aws_signing_result_append_property_list
                      (param_1 + 0xd0,g_aws_http_headers_property_list_name,&local_4,&param_6);
    if (iVar1 == 0) {
      *param_3 = *param_3 + param_6 + local_4;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
