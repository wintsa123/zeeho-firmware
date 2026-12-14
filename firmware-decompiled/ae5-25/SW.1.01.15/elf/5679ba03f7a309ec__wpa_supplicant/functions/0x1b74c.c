// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000211f6、memcmp、FUN_000204c8，使用字符串 "%s = 0x%x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b74c
// 地址：0x1b74c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b74c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_2c;
  uint local_28 [5];

  iVar1 = FUN_000211f6(param_4,&local_2c);
  if ((iVar1 < 0) || (local_2c != 2)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_1[3];
    iVar1 = memcmp((void *)(param_2 + iVar3),local_28,4);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      *(uint *)(param_2 + iVar3) = local_28[0];
      FUN_000204c8(2,"%s = 0x%x",*param_1,
                   local_28[0] << 0x18 | (local_28[0] >> 8 & 0xff) << 0x10 |
                   (local_28[0] >> 0x10 & 0xff) << 8 | local_28[0] >> 0x18);
      uVar2 = 0;
    }
  }
  return uVar2;
}
