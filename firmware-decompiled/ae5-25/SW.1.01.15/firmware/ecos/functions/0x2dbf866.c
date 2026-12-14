// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d7e052、FUN_ram_02dbeb1e、FUN_ram_02d80464，操作全局量 LAB_ram_02dbf914、LAB_ram_02dbf8be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbf866
// 地址：0x2dbf866
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbf866(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = FUN_ram_02db2476(param_1,4);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  iVar1 = FUN_ram_02d7e052(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 != 0) {
    if (iVar1 == 3) {
      if (param_2 != 0x10) {
        if (param_2 < 0x11) {
          if (((param_2 != 4) && (param_2 != 8)) && (param_2 != 2)) {
            return 0xffffffe8;
          }
        }
        else if (((param_2 != 0x40) && (param_2 != 100)) && (param_2 != 0x20)) {
          return 0xffffffe8;
        }
      }
      uVar4 = 2;
      uVar2 = 0x6000000;
      uVar3 = 5;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      uVar3 = 0;
    }
    uVar6 = 0;
    uVar5 = 0;
    uVar7 = uVar4;
    goto LAB_ram_02dbf914;
  }
  if (param_2 == 0x10) {
LAB_ram_02dbf8be:
    uVar6 = 7;
  }
  else if (param_2 < 0x11) {
    if ((param_2 == 4) || (param_2 == 8)) goto LAB_ram_02dbf8be;
    if (param_2 != 2) {
      return 0xffffffe8;
    }
    uVar6 = 0;
  }
  else {
    if ((param_2 == 0x40) || (param_2 == 100)) goto LAB_ram_02dbf8be;
    if (param_2 != 0x20) {
      return 0xffffffe8;
    }
    uVar6 = 2;
  }
  uVar4 = 2;
  uVar2 = 0;
  uVar5 = 0x6000000;
  uVar3 = uVar2;
  uVar7 = 0x80;
LAB_ram_02dbf914:
  if (*(int *)(param_1 + 4) == 0x10) {
    FUN_ram_02dbeb1e(*(undefined4 *)(param_1 + 0x48c));
  }
  iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,uVar7,uVar6,uVar5,uVar4,uVar3,
                           uVar2);
  if (iVar1 < 0) {
    return 0xfffffff7;
  }
  return 0;
}
