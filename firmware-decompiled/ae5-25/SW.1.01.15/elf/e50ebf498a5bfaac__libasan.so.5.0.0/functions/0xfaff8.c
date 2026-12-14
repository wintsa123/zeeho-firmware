// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000fba68、FUN_000fb0b4、FUN_000faa34、__asan_cplus_demangle_type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000faff8
// 地址：0xfaff8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000faff8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;

  pbVar2 = *(byte **)(param_1 + 0xc);
  uVar3 = (uint)*pbVar2;
  if (uVar3 == 0x4c) {
    uVar1 = FUN_000fba68();
    return uVar1;
  }
  if (uVar3 < 0x4d) {
    if (uVar3 - 0x49 < 2) {
      uVar1 = FUN_000fb0b4();
      return uVar1;
    }
  }
  else if (uVar3 == 0x58) {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    *(byte **)(param_1 + 0xc) = pbVar2 + 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
    uVar1 = FUN_000faa34();
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    if (**(char **)(param_1 + 0xc) == 'E') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  uVar1 = __asan_cplus_demangle_type(param_1,param_2,pbVar2,param_4);
  return uVar1;
}
