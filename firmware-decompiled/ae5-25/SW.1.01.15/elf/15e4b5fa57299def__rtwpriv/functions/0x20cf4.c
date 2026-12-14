// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000fe34、FUN_00012b92、FUN_0002f5b8、FUN_0000aa10、FUN_0000fdac，使用字符串 "/proc/stat"，并访问全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_00020cf4
// 地址：0x20cf4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020cf4(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uStack_129;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [256];
  int local_24;

  local_24 = DAT_0003d7a8;
  iVar1 = FUN_0000fe34("/proc/stat",&DAT_00034546);
  if (iVar1 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
    while (iVar2 = FUN_00012b92(auStack_124,0x100,iVar1), iVar2 != 0) {
      puVar3 = (undefined1 *)FUN_0002f5b8(auStack_124,0x20,0x100);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      iVar2 = FUN_0000aa10(auStack_124,"cpu%u%c",auStack_128,&uStack_129);
      if (iVar2 == 1) {
        iVar4 = iVar4 + 1;
      }
    }
    FUN_0000fdac(iVar1);
  }
  if (local_24 != DAT_0003d7a8) {
    FUN_0000d1dc(iVar4);
  }
  return;
}
