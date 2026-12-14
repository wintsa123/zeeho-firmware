// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029ef8、FUN_00019a6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a008
// 地址：0x2a008
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002a008(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = 0;
  param_1[3] = uVar1;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[6] = 0;
  param_1[7] = uVar1;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  if (*param_2 == '\0') {
    param_1[2] = 1;
    FUN_00029ef8(param_1);
    return;
  }
  iVar2 = FUN_00019a6c(param_2 + 1,param_1 + 4);
  param_1[2] = iVar2 + 1;
  FUN_00029ef8(param_1);
  return;
}
