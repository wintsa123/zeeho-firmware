// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、FUN_0004291c、ASYNC_get_current_job、FUN_00032d80，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00032cf8_1，根据条件分支处理。
// 名称：FUN_00033fa0
// 地址：0x33fa0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00033fa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0xffffffff;
    ERR_put_error(0x14,0x20c,0x114,"ssl/ssl_lib.c",0x771);
  }
  else if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    if (*(uint *)(param_1 + 0x68) == 1 || (*(uint *)(param_1 + 0x68) & 0xfffffffd) == 8) {
      ERR_put_error(0x14,0x20c,0x42,"ssl/ssl_lib.c",0x77e);
      return 0;
    }
    FUN_0004291c(param_1,1);
    if ((*(int *)(param_1 + 0x4ec) << 0x17 < 0) && (iVar2 = ASYNC_get_current_job(), iVar2 == 0)) {
      local_20 = 1;
      local_1c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x28);
      local_2c = param_1;
      uStack_28 = param_2;
      local_24 = param_3;
      uVar1 = FUN_00032d80(param_1,&local_2c,&LAB_00032cf8_1);
      *param_4 = *(undefined4 *)(param_1 + 0xf34);
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1,param_2,param_3,param_4);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar1 = 0xffffffff;
    ERR_put_error(0x14,0x20c,0xcf,"ssl/ssl_lib.c",0x777);
  }
  return uVar1;
}
