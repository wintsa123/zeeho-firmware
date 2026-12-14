// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02da36c2、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1fd8a
// 地址：0x2e1fd8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fd8a(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;

  sVar1 = *(short *)(*(int *)(param_1 + 0x29c) + 0x5c);
  if ((((sVar1 == -1) || (sVar1 == 0x1fff)) &&
      ((sVar1 = *(short *)(*(int *)(param_1 + 0x29c) + 0x6c), sVar1 == -1 || (sVar1 == 0x1fff)))) ||
     (lVar6 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8)), lVar6 == -1)) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x2a0) == '\0') {
    if ((*(int *)(param_1 + 0x410) == -1) && (*(int *)(param_1 + 0x414) == -1)) {
      return 0xffffffff;
    }
    uVar7 = FUN_ram_02da36c2();
  }
  else {
    lVar6 = lVar6 + *(longlong *)(param_1 + 0x3d8);
    uVar5 = (uint)lVar6;
    uVar4 = uVar5 - *(int *)(param_1 + 0x3e0);
    uVar2 = uVar4 - *(int *)(param_1 + 1000);
    uVar7 = CONCAT44(((((int)((ulonglong)lVar6 >> 0x20) - *(int *)(param_1 + 0x3e4)) -
                      (uint)(uVar5 < uVar4)) - *(int *)(param_1 + 0x3ec)) - (uint)(uVar4 < uVar2),
                     uVar2);
  }
  uVar3 = FUN_ram_02d10d20(uVar7,90000,0);
  return uVar3;
}
