// 功能：功能未能确认；可见对 aws_mem_calloc、s_aws_imds_get_converted_resource 的调用。
// 名称：aws_imds_client_get_credentials
// 地址：0x40bb94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_imds_client_get_credentials
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(*param_1,1,0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = *param_1;
    puVar1[1] = param_4;
    puVar1[2] = param_5;
    uVar2 = s_aws_imds_get_converted_resource
                      (param_1,DAT_00672590,DAT_00672594,param_2,param_3,0x40a07b,puVar1);
  }
  return uVar2;
}
