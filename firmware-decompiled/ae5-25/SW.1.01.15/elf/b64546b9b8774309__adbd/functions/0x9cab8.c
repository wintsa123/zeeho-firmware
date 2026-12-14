// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、memcpy、FUN_0002bf8a，使用字符串 "cms_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009cab8
// 地址：0x9cab8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cab8(undefined4 *param_1,int param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;

  param_1[3] = param_2;
  if (param_3 != (void *)0x0) {
    uVar1 = FUN_00029df8(param_4,"cms_enc.c",0xd6);
    param_1[4] = uVar1;
    if (param_1[4] == 0) {
      return 0;
    }
    memcpy((void *)param_1[4],param_3,param_4);
  }
  param_1[5] = param_4;
  if (param_2 != 0) {
    uVar1 = FUN_0002bf8a(0x15);
    *param_1 = uVar1;
  }
  return 1;
}
