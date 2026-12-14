// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7caf6、FUN_ram_02d7cc1c，操作全局量 DAT_ram_02e9b290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dba5c2
// 地址：0x2dba5c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba5c2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  longlong lVar4;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;

  pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x40);
  iVar1 = (*pcVar3)(0,&local_1c,pcVar3);
  if (iVar1 < 0) {
    return 0xffffffe8;
  }
  if ((local_1c == 0) ||
     (iVar1 = FUN_ram_02d7cbbe(*(undefined4 *)(param_1 + 0x44),5000), iVar1 == 0)) {
    local_18 = 0;
    local_14 = 0;
    pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x1c);
    (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),&local_18,pcVar3);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
    lVar4 = (*pcVar3)(param_1,pcVar3,local_18,local_14,0);
    if (lVar4 < 0) {
      return 0xfffffff4;
    }
    *(longlong *)(param_1 + 0x550) = lVar4;
    uVar2 = 0;
    if (local_1c != 0) {
      FUN_ram_02d7caf6(*(undefined4 *)(param_1 + 0x44),&DAT_ram_02e9b290,0,0x10003);
      FUN_ram_02d7cc1c(*(undefined4 *)(param_1 + 0x44),0);
      return 0;
    }
  }
  else {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}
