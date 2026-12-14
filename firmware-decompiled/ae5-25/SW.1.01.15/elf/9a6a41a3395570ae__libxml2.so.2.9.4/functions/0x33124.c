// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033124
// 地址：0x33124
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00033124(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  if (param_1[4] != 0) {
    (*xmlFree)();
  }
  if (param_1[6] != 0) {
    (*xmlFree)();
  }
  if (param_1[7] != 0) {
    (*xmlFree)();
  }
  if (param_1[8] != 0) {
    (*xmlFree)();
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xb] = 0;
  param_1[0xc] = uVar1;
  param_1[1] = 0;
  return;
}
