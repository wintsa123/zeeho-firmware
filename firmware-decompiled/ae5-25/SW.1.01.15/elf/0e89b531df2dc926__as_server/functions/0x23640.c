// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00023640
// 地址：0x23640
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00023640(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
               "InitExtEqualizerDefaultValue",0x23,"Use default eBiquadType:%d\n",6);
  iVar2 = 1;
  puVar1 = (undefined4 *)(param_1 + 4);
  do {
    puVar1[-1] = 6;
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    if (iVar2 == 0x12) {
      puVar1[-1] = 0;
    }
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (iVar2 == 0x12) {
      puVar1[4] = 1;
    }
    else if (iVar2 == 0x14) {
      return;
    }
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + 1;
  } while( true );
}
