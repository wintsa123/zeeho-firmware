// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bab0、FUN_000902da，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009640e
// 地址：0x9640e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009640e(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(param_1 + 2) == '7') {
    puVar1 = (undefined1 *)FUN_0008bab0(param_1,0x29);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    puVar1 = (undefined1 *)FUN_0008bab0(param_1,0x2c);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
      iVar2 = FUN_000902da(puVar1 + 1,0,0xff);
      puVar1 = (undefined1 *)FUN_0008bab0(param_1,0x2c);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
        iVar3 = FUN_000902da(puVar1 + 1,0,0xff);
        return iVar2 + iVar3 * 0x100;
      }
    }
  }
  else {
    puVar1 = (undefined1 *)FUN_0008bab0(param_1,0x7c);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
      puVar1 = (undefined1 *)FUN_0008bab0(param_1,0x7c);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
        iVar2 = FUN_000902da(puVar1 + 1,0,0xffff);
        return iVar2;
      }
    }
  }
  return -1;
}
