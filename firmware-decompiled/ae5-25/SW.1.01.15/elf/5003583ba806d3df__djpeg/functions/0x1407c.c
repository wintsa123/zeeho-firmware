// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite，操作全局量 LAB_000140da，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001407c
// 地址：0x1407c
// 组件：djpeg
// 反编译器：Ghidra 12.2

void FUN_0001407c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 local_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined1 uStack_14;
  undefined1 uStack_13;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24._0_2_ = 0;
  uStack_1c = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1a = 0;
  if (param_3 < 1) {
    uStack_18 = *(undefined2 *)(param_1 + 0x1c);
    uStack_16 = *(undefined2 *)(param_1 + 0x1d);
    if (param_1[0xb] != 1) {
      local_24 = 0x20000;
      uStack_14 = 0x18;
      goto LAB_000140da;
    }
  }
  else {
    uStack_16 = *(undefined2 *)(param_1 + 0x1d);
    uStack_18 = *(undefined2 *)(param_1 + 0x1c);
    uStack_20 = CONCAT13(0x18,CONCAT12((char)((uint)param_3 >> 8),
                                       CONCAT11((char)param_3,(undefined1)uStack_20)));
    local_24._0_2_ = 0x100;
    if (param_1[0xb] != 1) {
      local_24 = 0x10100;
      uStack_14 = 8;
      goto LAB_000140da;
    }
  }
  local_24 = (uint)CONCAT12(3,(undefined2)local_24);
  uStack_14 = 8;
LAB_000140da:
  uStack_13 = 0x20;
  sVar1 = fwrite(&local_24,1,0x12,(FILE *)*param_2);
  if (sVar1 != 0x12) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x25;
    (*(code *)*puVar2)(param_1);
  }
  return;
}
