// 功能：内部函数：作为内部辅助例程执行数据处理；调用 debugserver_client_receive_with_timeout，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002274c
// 地址：0x2274c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002274c(undefined4 param_1,char *param_2,uint3 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined4 local_c;

  uStack_10 = (uint)param_3;
  local_c = 0;
  iVar1 = debugserver_client_receive_with_timeout
                    (param_1,(int)&uStack_10 + 3,1,&local_c,1000,param_2);
  if (((iVar1 == 0) && (*param_2 != '\0')) && (uStack_10._3_1_ == *param_2)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    *param_2 = uStack_10._3_1_;
  }
  return uVar2;
}
