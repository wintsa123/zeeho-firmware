// 功能：功能未能确认；可见对 aws_mem_calloc、aws_string_new_from_array 的调用。
// 名称：aws_credentials_new_token
// 地址：0x410f46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_credentials_new_token
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((param_3 == 0) || (param_2 == 0)) {
    FUN_0041080c(0x22);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)aws_mem_calloc(param_1,1,0x20);
    *puVar2 = param_1;
    FUN_004108b4(puVar2 + 1,1);
    puVar2[4] = 1;
    uVar1 = aws_string_new_from_array(param_1,param_3,param_2);
    puVar2[5] = uVar1;
    puVar2[2] = param_5;
    puVar2[3] = param_6;
  }
  return puVar2;
}
