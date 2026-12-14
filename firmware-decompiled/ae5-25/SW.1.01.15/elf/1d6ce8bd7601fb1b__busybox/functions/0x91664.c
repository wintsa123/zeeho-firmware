// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_0008b864、FUN_00026d70、FUN_0008603c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091664
// 地址：0x91664
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091664(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined1 *puVar3;

  puVar1 = (undefined1 *)FUN_00097514();
  puVar3 = puVar1;
  do {
    puVar2 = (undefined1 *)FUN_0008b864(puVar3,10);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    FUN_00026d70(puVar3);
    puVar3 = puVar2 + 1;
  } while (puVar2 != (undefined1 *)0x0);
  FUN_0008603c(puVar1,extraout_r1,extraout_r2,in_r3);
  return;
}
