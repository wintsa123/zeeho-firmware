// 功能：功能未能确认；可见调用方 freopen。
// 名称：FUN_41da3684
// 地址：0x41da3684
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_41da3684(undefined4 param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  undefined1 auStack_10 [4];

  puVar1 = (undefined1 *)FUN_41da320c(param_1,auStack_10);
  if (auStack_10 <= puVar1) {
    return param_2;
  }
  puVar2 = param_2 + -1;
  puVar4 = puVar1;
  do {
    puVar3 = puVar4 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar3;
  } while (puVar3 != auStack_10);
  return auStack_10 + ((int)param_2 - (int)puVar1);
}
