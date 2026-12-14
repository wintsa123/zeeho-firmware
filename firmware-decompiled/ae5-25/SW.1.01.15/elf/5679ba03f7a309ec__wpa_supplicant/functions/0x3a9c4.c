// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c7c1c、FUN_0003a934、FUN_00021874、FUN_0002c918、free，使用字符串 "DPP: No configuration request data available"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a9c4
// 地址：0x3a9c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003a9c4(int param_1)

{
  void *__ptr;
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0xfb4) = 1;
  iVar2 = *(int *)(param_1 + 0xf88);
  FUN_000c7c1c();
  FUN_0003a934(param_1);
  __ptr = (void *)FUN_00021874(param_1);
  iVar1 = FUN_0002c918(iVar2,*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x32c),
                       *(undefined4 *)(param_1 + 0xfa8),
                       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x330),__ptr);
  free(__ptr);
  if (iVar1 == 0) {
    FUN_000204c8(2,"DPP: No configuration request data available");
    return;
  }
  FUN_000204c8(2,"DPP: GAS request to %02x:%02x:%02x:%02x:%02x:%02x (freq %u MHz)",
               *(undefined1 *)(iVar2 + 0x58),*(undefined1 *)(iVar2 + 0x59),
               *(undefined1 *)(iVar2 + 0x5a),*(undefined1 *)(iVar2 + 0x5b),
               *(undefined1 *)(iVar2 + 0x5c),*(undefined1 *)(iVar2 + 0x5d),
               *(undefined4 *)(iVar2 + 0x180));
  iVar2 = FUN_000c7380(*(undefined4 *)(param_1 + 0xd10),iVar2 + 0x58,*(undefined4 *)(iVar2 + 0x180),
                       1,1,iVar1,0x39f81,param_1);
  if (iVar2 < 0) {
    FUN_00020a34(param_1,2,"GAS: Failed to send Query Request");
    FUN_00020f40(iVar1);
    return;
  }
  FUN_000204c8(2,"DPP: GAS query started with dialog token %u",iVar2);
  *(int *)(param_1 + 0xfb8) = iVar2;
  return;
}
