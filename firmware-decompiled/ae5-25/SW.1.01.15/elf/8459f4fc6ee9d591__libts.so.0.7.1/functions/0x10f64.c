// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00010e84、FUN_00010b6c、dlclose，根据条件分支处理，返回处理结果。
// 名称：FUN_00010f64
// 地址：0x10f64
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010f50) */

int FUN_00010f64(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar1 = FUN_00010e84();
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_00010b6c();
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar1 + 8);
      pcVar3 = *(code **)(*(int *)(iVar1 + 0xc) + 8);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar1);
      }
      if (iVar4 != 0) {
        dlclose(iVar4);
      }
    }
  }
  return iVar2;
}
