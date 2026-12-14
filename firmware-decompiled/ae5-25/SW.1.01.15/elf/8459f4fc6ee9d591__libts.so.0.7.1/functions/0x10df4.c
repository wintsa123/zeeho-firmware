// 功能：实现 ts_reconfig：处理相关业务逻辑；调用 dlclose、ts_config，操作全局量 LAB_00010e18，根据条件分支处理，包含循环遍历。
// 名称：ts_reconfig
// 地址：0x10df4
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void ts_reconfig(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 4);
  while (iVar3 = iVar2, iVar2 != 0) {
    while( true ) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = *(int *)(iVar3 + 8);
      pcVar1 = *(code **)(*(int *)(iVar3 + 0xc) + 8);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
      }
      if (iVar4 == 0) break;
      dlclose(iVar4);
      iVar3 = iVar2;
      if (iVar2 == 0) goto LAB_00010e18;
    }
  }
LAB_00010e18:
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ts_config(param_1);
  return;
}
