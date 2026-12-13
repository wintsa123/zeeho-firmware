// 功能：功能未能确认；函数体调用了 FUN_41da32a0。
// 名称：FUN_41da36b8
// 地址：0x41da36b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined1 *
FUN_41da36b8(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  undefined1 auStack_10 [4];

  puVar1 = (undefined1 *)FUN_41da32a0(param_1,param_2,auStack_10,param_4,param_5);
  if (auStack_10 <= puVar1) {
    return param_3;
  }
  puVar2 = param_3 + -1;
  puVar4 = puVar1;
  do {
    puVar3 = puVar4 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar3;
  } while (puVar3 != auStack_10);
  return auStack_10 + ((int)param_3 - (int)puVar1);
}
