// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02dea37a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dea39c
// 地址：0x2dea39c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dea39c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;

  if (param_3 == 1) {
    uVar2 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
    if (((int)uVar2 != -1) || (uVar1 = 0, (int)((ulonglong)uVar2 >> 0x20) != -1)) {
      uVar1 = FUN_ram_02dea37a(param_1,0);
    }
    *(undefined4 *)(param_1 + 0xa68) = uVar1;
  }
  else if (param_3 == 0) {
    lVar3 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
    if (lVar3 == -1) {
      *(undefined4 *)(param_1 + 0xa6c) = 0;
    }
    else {
      uVar1 = FUN_ram_02dea37a(param_1,0);
      *(undefined4 *)(param_1 + 0xa6c) = uVar1;
    }
  }
  else if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0xa68) = param_4;
  }
  else if (param_3 == 2) {
    *(undefined4 *)(param_1 + 0xa6c) = param_4;
  }
  return 0;
}
