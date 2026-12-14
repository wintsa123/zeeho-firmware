// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024404、FUN_0002b884、CRYPTO_zalloc、FUN_00024188、FUN_000241c0，使用字符串 "ssl/d1_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022980
// 地址：0x22980
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00022980(int param_1)

{
  int iVar1;
  void *ptr;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_00024404(param_1 + 0x638);
  if ((iVar1 != 0) && (iVar1 = FUN_0002b884(param_1), iVar1 != 0)) {
    ptr = (void *)CRYPTO_zalloc(0x198,"ssl/d1_lib.c",0x4d);
    if (ptr != (void *)0x0) {
      uVar2 = FUN_00024188();
      *(undefined4 *)((int)ptr + 0x110) = uVar2;
      iVar1 = FUN_00024188();
      iVar3 = *(int *)(param_1 + 0x1c);
      *(int *)((int)ptr + 0x114) = iVar1;
      if (iVar3 != 0) {
        *(undefined4 *)((int)ptr + 0x100) = 0x100;
      }
      *(undefined8 *)((int)ptr + 0x118) = 0;
      if (*(int *)((int)ptr + 0x110) != 0 && iVar1 != 0) {
        *(void **)(param_1 + 0x80) = ptr;
        iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1);
        return iVar1 != 0;
      }
      FUN_000241c0();
      FUN_000241c0(*(undefined4 *)((int)ptr + 0x114));
      CRYPTO_free(ptr);
    }
    FUN_0002b8bc(param_1);
  }
  return false;
}
