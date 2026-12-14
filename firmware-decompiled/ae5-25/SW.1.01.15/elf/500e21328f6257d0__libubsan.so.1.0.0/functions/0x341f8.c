// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000341b0、FUN_0002e840，操作全局量 LAB_00034218，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000341f8
// 地址：0x341f8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000341f8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;

  if ((*(uint *)(param_1 + 8) & 0x40000) == 0) {
    uVar2 = *(uint *)(param_1 + 0x38);
    uVar1 = 0;
    if (0x800 < uVar2) {
      return 0;
    }
    pcVar3 = *(char **)(param_1 + 0xc);
    *(uint *)(param_1 + 0x38) = uVar2 + 1;
    if (*pcVar3 != 'F') goto LAB_00034218;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0xc);
    if (*pcVar3 != 'F') {
      return 0;
    }
  }
  *(char **)(param_1 + 0xc) = pcVar3 + 1;
  if (pcVar3[1] == 'Y') {
    *(char **)(param_1 + 0xc) = pcVar3 + 2;
  }
  uVar1 = FUN_000341b0(param_1,1);
  uVar1 = FUN_0002e840(param_1,uVar1);
  bVar4 = **(char **)(param_1 + 0xc) == 'E';
  if (bVar4) {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  if (!bVar4) {
    uVar1 = 0;
  }
  if (*(int *)(param_1 + 8) << 0xd < 0) {
    return uVar1;
  }
  uVar2 = *(int *)(param_1 + 0x38) - 1;
LAB_00034218:
  *(uint *)(param_1 + 0x38) = uVar2;
  return uVar1;
}
