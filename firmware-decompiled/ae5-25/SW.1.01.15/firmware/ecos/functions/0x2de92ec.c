// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d7f4dc，操作全局量 LAB_ram_02de9368、LAB_ram_02de9330，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de92ec
// 地址：0x2de92ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de92ec(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;

  lVar4 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if (lVar4 == -1) {
    return 0x12;
  }
  FUN_ram_02d7f4dc(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)lVar4 >> 0x20),lVar4);
  uVar1 = (uint)lVar4 / 90000;
  uVar3 = *(uint *)(param_1 + 0xa4c);
  if (uVar1 <= *(uint *)(param_1 + 0xa4c)) {
    uVar3 = uVar1;
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    if (param_3 < 0) {
      if (*(char *)(param_1 + 0xaf8) != '\0') {
        bVar2 = (uint)(param_3 + *(int *)(param_1 + 0xafc) + 1) < uVar3;
LAB_ram_02de9368:
        if (!bVar2) {
          *(undefined1 *)(param_1 + 0xaf8) = 0;
          *(uint *)(param_1 + 0xafc) = uVar3;
          goto LAB_ram_02de9330;
        }
      }
    }
    else {
      if (param_3 < 3) {
        *param_2 = uVar3;
        *(uint *)(param_1 + 0xafc) = uVar3;
        return 0;
      }
      if (*(char *)(param_1 + 0xaf8) != '\0') {
        bVar2 = uVar3 < (uint)(param_3 + *(int *)(param_1 + 0xafc) + -1);
        goto LAB_ram_02de9368;
      }
    }
    *param_2 = *(uint *)(param_1 + 0xafc);
  }
  else {
LAB_ram_02de9330:
    *param_2 = uVar3;
  }
  return 0;
}
