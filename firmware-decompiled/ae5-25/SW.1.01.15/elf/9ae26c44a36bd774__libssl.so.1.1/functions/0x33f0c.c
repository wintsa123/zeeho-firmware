// 功能：功能未能确认；可见对 ERR_put_error、ASYNC_get_current_job 的调用。
// 名称：SSL_peek_ex
// 地址：0x33f0c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_peek_ex(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int iStack_20;
  undefined4 local_1c;

  if (*(int *)(param_1 + 0x18) == 0) {
    ERR_put_error(0x14,0x20a,0x114,"ssl/ssl_lib.c",0x735);
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28) << 0x1e;
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else if ((*(int *)(param_1 + 0x4ec) << 0x17 < 0) &&
            (iStack_20 = ASYNC_get_current_job(iVar1), iStack_20 == 0)) {
      local_1c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x24);
      local_2c = param_1;
      uStack_28 = param_2;
      local_24 = param_3;
      uVar2 = FUN_00032d80(param_1,&local_2c,&LAB_00032cf8_1);
      *param_4 = *(undefined4 *)(param_1 + 0xf34);
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,param_2,param_3,param_4);
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
  }
  return uVar2;
}
