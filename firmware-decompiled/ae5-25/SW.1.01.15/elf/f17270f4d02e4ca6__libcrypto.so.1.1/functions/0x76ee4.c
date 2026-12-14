// 功能：实现 ASYNC_pause_job：处理相关业务逻辑；调用 FUN_00076e88、FUN_00076e4c、ERR_put_error、FUN_000777f8，使用字符串 "crypto/async/async.c"，根据条件分支处理，读写参数对象字段。
// 名称：ASYNC_pause_job
// 地址：0x76ee4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASYNC_pause_job(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00076e88();
  if (((iVar1 == 0) || (iVar2 = *(int *)(iVar1 + 0x478), iVar2 == 0)) ||
     (*(int *)(iVar1 + 0x47c) != 0)) {
    return 1;
  }
  *(undefined4 *)(iVar2 + 0x484) = 1;
  iVar1 = FUN_00076e4c(iVar2,iVar1);
  if (iVar1 == 0) {
    ERR_put_error(0x33,0x67,0x66,"crypto/async/async.c",0x113);
    return 0;
  }
  FUN_000777f8(*(undefined4 *)(iVar2 + 0x488));
  return 1;
}
