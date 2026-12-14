// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、FUN_0004291c、ASYNC_get_current_job、FUN_00032d80，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00032cf8_1，根据条件分支处理。
// 名称：FUN_00033d44
// 地址：0x33d44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00033d44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  uint uStack_20;
  undefined4 local_1c;

  if (*(int *)(param_1 + 0x18) == 0) {
    uVar3 = 0xffffffff;
    ERR_put_error(0x14,0x20b,0x114,"ssl/ssl_lib.c",0x6b1);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x28) & 2;
    if (uVar2 == 0) {
      if (*(int *)(param_1 + 0x68) == 8 || *(int *)(param_1 + 0x68) == 1) {
        ERR_put_error(0x14,0x20b,0x42,"ssl/ssl_lib.c",0x6bc);
        return 0;
      }
      FUN_0004291c(param_1,0);
      if ((*(int *)(param_1 + 0x4ec) << 0x17 < 0) && (iVar1 = ASYNC_get_current_job(), iVar1 == 0))
      {
        local_1c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
        local_2c = param_1;
        uStack_28 = param_2;
        local_24 = param_3;
        uStack_20 = uVar2;
        uVar3 = FUN_00032d80(param_1,&local_2c,&LAB_00032cf8_1);
        *param_4 = *(undefined4 *)(param_1 + 0xf34);
      }
      else {
        uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(param_1,param_2,param_3,param_4);
      }
    }
    else {
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
  }
  return uVar3;
}
