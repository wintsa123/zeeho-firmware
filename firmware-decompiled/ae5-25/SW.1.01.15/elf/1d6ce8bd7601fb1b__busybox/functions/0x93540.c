// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097846、FUN_0008fcc0、FUN_0009125c、FUN_000978a8、FUN_00097878，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00093540
// 地址：0x93540
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00093540(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_14 = 0;
  local_1c = param_1;
  uStack_18 = param_3;
  while (local_1c != 0) {
    FUN_00097846(&local_1c);
    uVar1 = FUN_0008fcc0();
    while (puVar2 = (undefined1 *)FUN_0009125c(uVar1), puVar2 != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)FUN_000978a8(puVar2,0x2f);
      if (puVar2 < puVar3) {
        *puVar3 = 0;
      }
      FUN_00097878(&local_14,puVar2);
    }
    FUN_0009c61e(uVar1);
  }
  return local_14;
}
