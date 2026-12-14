// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_002ed15c、DAT_002ed154，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00269504
// 地址：0x269504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00269504(int *param_1,uint param_2)

{
  uint uVar1;
  undefined2 *puVar2;

  if ((int)(param_2 << 0x1e) < 0) {
    uVar1 = param_1[1] - *param_1;
    if ((param_2 & 1) == 0) {
      if (uVar1 < 2) {
        return 0;
      }
      puVar2 = &DAT_002ed15c;
    }
    else {
      if (uVar1 < 2) {
        return 0;
      }
      puVar2 = &DAT_002ed154;
    }
    *(undefined2 *)*param_1 = *puVar2;
    *param_1 = *param_1 + 2;
  }
  return 1;
}
