// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreLayerContext_SetScreenLocation，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066cb4
// 地址：0x66cb4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00066cb4(undefined4 param_1,undefined4 param_2,float param_3,float param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;

  if (param_5 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_5;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (-1 < *(int *)(iVar2 + 8) << 0x1c) {
      return 0x192fa3ad;
    }
    if (param_4 <= 0.0 || param_3 <= 0.0) {
      return 0x192fa3b1;
    }
    if (*(int *)(iVar2 + 0x44) == 0) {
      return 0x192fa3af;
    }
    local_18 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    local_c = param_4;
    uVar1 = CoreLayerContext_SetScreenLocation(*(undefined4 *)(iVar2 + 0x50),&local_18);
  }
  return uVar1;
}
