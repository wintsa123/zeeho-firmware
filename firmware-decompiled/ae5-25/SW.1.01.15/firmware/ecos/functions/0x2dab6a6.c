// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e76、FUN_ram_02e6869e、FUN_ram_02ddb238，使用字符串 "ERROR, %s:%d\t%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dab6a6
// 地址：0x2dab6a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dab6a6(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_28 [2];
  char local_26;
  int local_24;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24,5);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x450,
                     "vc9DECPIC_UnpackQuantizationParams");
  }
  *(char *)(param_2 + 0xd) = (char)local_24;
  if (*param_3 != 1) {
    FUN_ram_02ddb238(param_1,local_28);
    *(undefined1 *)(param_2 + 0x14) = local_28[0];
    if (local_26 == '\0') {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    *(undefined4 *)(param_2 + 0x10) = uVar2;
  }
  *(undefined1 *)(param_2 + 0x15) = 0;
  if (*(byte *)(param_2 + 0xd) < 9) {
    iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24,1);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x46e,
                       "vc9DECPIC_UnpackQuantizationParams");
    }
    *(char *)(param_2 + 0x15) = (char)local_24;
  }
  if (*param_3 == 1) {
    iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x479,
                       "vc9DECPIC_UnpackQuantizationParams");
    }
    if (local_24 == 0) {
      FUN_ram_02ddb238(param_1,local_28,*(undefined1 *)(param_2 + 0xd),2);
      *(undefined1 *)(param_2 + 0x14) = local_28[0];
      uVar2 = 2;
    }
    else {
      FUN_ram_02ddb238(param_1,local_28,*(undefined1 *)(param_2 + 0xd),3);
      *(undefined1 *)(param_2 + 0x14) = local_28[0];
      uVar2 = 3;
    }
    *(undefined4 *)(param_2 + 0x10) = uVar2;
  }
  return;
}
