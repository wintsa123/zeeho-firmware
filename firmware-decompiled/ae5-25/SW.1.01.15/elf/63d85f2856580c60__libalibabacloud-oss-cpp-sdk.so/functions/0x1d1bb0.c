// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001d1730、FUN_001d1cd8、strlen、operator_new__、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d1bb0
// 地址：0x1d1bb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d1bb0(int param_1,char *param_2,size_t param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  size_t local_14;

  FUN_001d1730(param_1);
  if (((param_3 == 0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    FUN_001d1cd8(param_1,0xf,0,0);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    local_14 = param_3;
    if (param_3 == 0xffffffff) {
      local_14 = strlen(param_2);
    }
    pvVar1 = operator_new__(local_14 + 1);
    *(void **)(param_1 + 0x50) = pvVar1;
    memcpy(*(void **)(param_1 + 0x50),param_2,local_14);
    *(undefined1 *)(local_14 + *(int *)(param_1 + 0x50)) = 0;
    FUN_001d1e3e(param_1);
    iVar2 = FUN_001d347a(param_1);
    if (iVar2 != 0) {
      FUN_001cf8d8(param_1);
      FUN_001d3cac(param_1 + 0x90);
      FUN_001d3d0a(param_1 + 0xdc);
      FUN_001d3d68(param_1 + 0x128);
      FUN_001d3dc6(param_1 + 0x174);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x38);
  }
  return uVar3;
}
