// 功能：实现 ts_load_module：查询、读取或获取所需数据；调用 block、FUN_00010e84、FUN_00010b5c、dlclose，根据条件分支处理，返回处理结果。
// 名称：ts_load_module
// 地址：0x10f60
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010f30) */

int ts_load_module(undefined4 param_1)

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
    iVar2 = FUN_00010b5c(param_1,iVar1);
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
