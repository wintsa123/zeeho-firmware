// 功能：功能未能确认；可见对 aws_http_alpn_map_init、aws_hash_table_foreach 的调用。
// 名称：aws_http_alpn_map_init_copy
// 地址：0x423ca0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_alpn_map_init_copy(undefined4 param_1,void *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  void *local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;

  if (param_3 == (int *)0x0) {
    memset(param_2,0,4);
    uVar3 = 0;
  }
  else if (*param_3 == 0) {
    memset(param_2,0,4);
    uVar3 = 0;
  }
  else {
    iVar1 = aws_http_alpn_map_init(param_1,param_2);
    if (iVar1 == 0) {
      local_20 = param_2;
      local_1c = param_1;
      iVar1 = aws_hash_table_foreach(param_3,0x423bf9,&local_20);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        local_14 = aws_last_error();
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x801), 1 < uVar2)) {
          pcVar4 = *(code **)*local_18;
          uVar3 = aws_error_name(local_14);
          (*pcVar4)(local_18,2,0x801,"Failed to copy ALPN map with error code %d (%s)",local_14,
                    uVar3);
        }
        aws_hash_table_clean_up(param_2);
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
