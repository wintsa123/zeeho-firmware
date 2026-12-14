// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4a28、FUN_000c4a6c、FUN_000204c8，使用字符串 "Requested EDMG configuration is not valid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d360
// 地址：0x9d360
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d360(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar2 = *(int *)(param_1 + 0x45c);
    local_18 = param_1;
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_000c4a28(*(int *)(iVar1 + 0x1c),*(undefined1 *)(iVar1 + 0x20),*(undefined1 *)(iVar1 + 0x19),
                 &local_18);
    if ((*(char *)(iVar2 + 0x194) == '\0') ||
       (iVar1 = FUN_000c4a6c(*(undefined4 *)(iVar2 + 0x194),*(undefined4 *)(iVar2 + 0x198),local_18,
                             local_14), iVar1 == 0)) {
      FUN_000204c8(4,"Requested EDMG configuration is not valid");
      FUN_000204c8(3,"EDMG capab: channels 0x%x, bw_config %d",*(undefined1 *)(iVar2 + 0x194),
                   *(undefined4 *)(iVar2 + 0x198));
      FUN_000204c8(3,"Requested EDMG configuration: channels 0x%x, bw_config %d",local_18 & 0xff,
                   local_14);
      return 0xffffffff;
    }
  }
  return 0;
}
